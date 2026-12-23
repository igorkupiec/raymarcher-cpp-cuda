#pragma once
#include <cmath>

struct Vec3{
	float x, y, z;

	Vec3(float x, float y, float z): x{x}, y{y}, z{z} {}
	Vec3(): x{0.f}, y{0.f}, z{0.f} {}
	explicit Vec3(float x): x{x}, y{x}, z{x} {}

	Vec3& operator+=(Vec3 a){
		x+=a.x;
		y+=a.y;
		z+=a.z;
		return *this;
	}
	Vec3& operator-=(Vec3 a){
		x-=a.x;
		y-=a.y;
		z-=a.z;
		return *this;
	}
	Vec3 operator-() const{ return Vec3(-x, -y, -z); } 

};


