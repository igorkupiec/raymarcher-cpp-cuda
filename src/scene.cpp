#include "scene.hpp"
#include <cmath>

float sphereSDF(Vec3 p, Vec3 S, float r){
	float dist = length(S-p) - r;
	return dist;
}

float sceneSDF(Vec3 p){
	return sphereSDF(p, Vec3(0.f,0.f,0.f),1.f);
}
