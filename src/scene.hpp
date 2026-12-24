#pragma once
#include "vec3.hpp"

float sphereSDF(Vec3 p, Vec3 center, float r);
float sceneSDF(Vec3 p);
float planeSDF(Vec3 p, Vec3 q, Vec3 n);
