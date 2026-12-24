#include "scene.hpp"
#include <cmath>
#include <algorithm>
float sphereSDF(Vec3 p, Vec3 S, float r){
	float dist = length(S-p) - r;
	return dist;
}

float planeSDF(Vec3 p, Vec3 q, Vec3 n){
	float dist=dot((p - q),n)/length(n);
	return dist;
}


float sceneSDF(Vec3 p){
	return std::min(planeSDF(p, Vec3(0.f, -1.f, 0.f), Vec3(0.f, 1.f, 0.f)), sphereSDF(p, Vec3(0.f,0.f,0.f),1.f));
}
