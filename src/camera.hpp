#pragma once
#include "vec3.hpp"

struct Camera{
	Vec3 position;
	float focal;

	Camera(Vec3 a, float f): position{a}, focal{f} {}
	Camera(): position{Vec3(0.f, 0.f, 5.f)}, focal{1.f} {}

	Vec3 rayDirection(float u, float v) const{
			Vec3 a(u, v, -focal);
		return normalize(a);	
	}
};
