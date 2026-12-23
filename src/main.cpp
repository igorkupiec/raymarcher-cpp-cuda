#include "vec3.hpp"
#include "image.hpp"
#include <iostream>

int main(){
	std::cout<<length(Vec3(3, 4, 0))<<'\n';
	std::cout<<dot(Vec3(1, 2, 3), Vec3(4, 5, 6))<<'\n';	
	std::cout<<normalize(Vec3(0,0,5))<<'\n';
	Vec3 v(1, 2, 3);
	std::cout<<-v<<' '<<v<<'\n';
	
	int w = 400, h = 225;
	Image grad(w, h);
	for(int j = 0; j < h; ++j){
		for(int i = 0; i < w; ++i){
			float x=i, y=j;
			grad.setPixel(i, j, Vec3(x/(w-1), y/(h-1), 0));
		}
	}

	if(grad.savePPM("../output/gradient.ppm")){ std::cout<<"File saved in /output/\n"; }
	else { std::cout<<"File couldn't be saved\n";  }

	return 0;
}
