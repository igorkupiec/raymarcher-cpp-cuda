#include "image.hpp"
#include <fstream>
#include <algorithm>

bool Image::savePPM(const std::string& path) const{
	std::ofstream file(path);
	if(!file){ return false; }

	file<<"P3\n" << w << ' ' << h << "\n255\n";
	
	for(int y = h - 1; y >= 0; --y){
		for(int x = 0; x < w; ++x){
			const Vec3& c = px[y*w + x];
			int r = static_cast<int>(std::clamp(c.x, 0.f, 1.f) * 255.f);
			int g = static_cast<int>(std::clamp(c.y, 0.f, 1.f) * 255.f);
			int b = static_cast<int>(std::clamp(c.z, 0.f, 1.f) * 255.f);
			file << r << ' ' << g << ' '<< b<< ' ';
		}
		file << '\n';
	}
	return true;
}


