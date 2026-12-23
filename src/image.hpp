#pragma once
#include "vec3.hpp"
#include <vector>
#include <string>
#include <cassert>

class Image{
	private:
		int w, h;
		std::vector<Vec3> px;
	public:
		explicit Image(int w, int h): w{w}, h{h}, px(w*h) {}
		int width()  const { return w; }
		int height() const { return h; }
		void setPixel(int x, int y, Vec3 col){
			assert(x < w && x >= 0);
			assert(y < h && y >= 0);
 			px[y*w + x] = col;
		}
 		bool savePPM(const std::string& path) const;		
};
