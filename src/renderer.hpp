#pragma once
#include "vec3.hpp"
#include "image.hpp"
#include "camera.hpp"

class Renderer{
	private:
		int maxSteps=255;
		float epsilon=1e-4f, maxDist=255.f;
		float march(Vec3 origin, Vec3 dir) const;
		Vec3 normal(Vec3 p) const;
		Vec3 shade(Vec3 hit, Vec3 norm) const;
		Vec3 lightPos = Vec3(2.f, 2.f, 4.f);
		Vec3 pixelColor(int i, int j, int w, int h, const Camera& cam) const;
	public:
		void renderSingle(Image& img, const Camera& cam) const;
		void renderThreads(Image& img, const Camera& cam, int numThreads) const;
};
