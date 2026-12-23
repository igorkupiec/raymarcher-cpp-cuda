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
		float shade() const;
	public:
		void render(Image& img, const Camera& cam) const;
};
