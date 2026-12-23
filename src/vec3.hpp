#pragma once
#include <ostream>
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

inline Vec3 operator+(Vec3 a, Vec3 b){
	a += b;
	return a;
}

inline Vec3 operator-(Vec3 a, Vec3 b){
	a-=b;
	return a;
}

inline Vec3 operator*(Vec3 a, float b){
	a.x *= b;
	a.y *= b;
	a.z *= b;
	return a;
}

inline Vec3 operator*(float b, Vec3 a){
	return a*b;
}

inline Vec3 operator*(Vec3 a, Vec3 b){
	a.x *= b.x; a.y *= b.y; a.z *= b.z;
	return a;
}

inline Vec3 operator/(Vec3 a, float b){
	a.x /= b;
	a.y /= b;
	a.z /= b;
	return a;
}

inline std::ostream& operator<<(std::ostream& os, const Vec3& a){
	return os << '(' << a.x << ", " << a.y << ", " << a.z << ')';
}

inline float dot(Vec3 a, Vec3 b){
	float res = (a.x * b.x) + (a.y * b.y) + (a.z * b.z);
	return res;
}

inline float length(Vec3 a){ return std::sqrt(dot(a, a)); }

inline Vec3 normalize(Vec3 a){ 
	float A = length(a);
	if(A==0.f){ return Vec3(0.f); }
	return a/A;
}

