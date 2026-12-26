#include "renderer.hpp"
#include "scene.hpp"
#include <algorithm>
#include <thread>
#include <vector>
float Renderer::march(Vec3 origin, Vec3 dir) const{
	float depth = 0.f;
	for(int i = 0; i < maxSteps; ++i){
		float dist = sceneSDF(origin + depth*dir);
		if(dist < epsilon){
			return depth;
		}
		depth += dist;
		if(depth >= maxDist){
			return maxDist;
		}
	}
	return maxDist;

}

Vec3 Renderer::normal(Vec3 p) const{
	return normalize(Vec3(
				sceneSDF(Vec3(p.x + epsilon, p.y, p.z)) -sceneSDF(Vec3(p.x - epsilon, p.y, p.z)),
				sceneSDF(Vec3(p.x, p.y + epsilon, p.z)) - sceneSDF(Vec3(p.x, p.y - epsilon, p.z)),
				sceneSDF(Vec3(p.x, p.y, p.z + epsilon)) - sceneSDF(Vec3(p.x, p.y, p.z - epsilon))
			     ));
}

Vec3 Renderer::shade(Vec3 hit, Vec3 norm) const{
	Vec3 dir = normalize(lightPos - hit);
	float brightness = std::max(dot(norm, dir), 0.f);
	Vec3 col = Vec3(1.f, 0.7f, 0.2f)*brightness;	
	return col;
}

Vec3 Renderer::pixelColor(int i, int j, int w, int h, const Camera& cam) const{

	float ratio = static_cast<float>(w)/h;
	float u = ((i + 0.5f)/w * 2 - 1) * ratio;
	float v = ((j + 0.5f)/h * 2 - 1);

	Vec3 dir = cam.rayDirection(u, v);
	float t = march(cam.position, dir);

	Vec3 col;
	if(t < maxDist){
		Vec3 hit = (cam.position + t*dir);
		Vec3 norm = normal(hit);
		col = shade(hit, norm);
	}
	else{
		col = Vec3(0.f);
	}
	return col;
}

void Renderer::renderSingle(Image& img, const Camera& cam) const{
	int w = img.width(), h = img.height();
	for(int j = 0; j < h; ++j){
		for(int i = 0; i < w; ++i){
			img.setPixel(i, j, pixelColor(i, j, w, h, cam));
		}
	}
}

void Renderer::renderThreads(Image& img, const Camera& cam, int numThreads) const{
	int w = img.width(), h = img.height();
	
	numThreads = (numThreads < 1) ? 1 : numThreads;

	int bandHeight = (h + numThreads - 1)/numThreads;
	std::vector<std::jthread> threads;
	threads.reserve(numThreads);
	
	for(int t = 0; t < numThreads; ++t){
		int start = t * bandHeight, end = std::min(start + bandHeight, h);

		threads.emplace_back([this, start, end, w, h, &img, &cam](){
				for(int j = start; j < end; ++j){
				for(int i = 0; i < w; ++i){
				img.setPixel(i, j, pixelColor(i, j, w, h, cam));
				}
				}
		});
	}
}
