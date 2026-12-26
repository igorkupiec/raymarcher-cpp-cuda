#include "vec3.hpp"
#include "image.hpp"
#include "renderer.hpp"
#include <iostream>
#include <string>
#include <thread>
int main(int argc, char* argv[]){
	if(argc < 2){
		std::cerr<<"Missing arguments => ./raymarcher <single | threads | omp>\n";
		return 1;	
	}
	std::string mode = std::string(argv[1]);
	std::cout<<"./raymarcher "<<mode<<'\n';

	Image img(400, 225);
	Camera cam;
	Renderer renderer;

	if(mode == "single"){
		renderer.renderSingle(img, cam);
	}
	else if(mode == "threads"){
		int numThreads = static_cast<int>(std::thread::hardware_concurrency());
		if(argc >= 3) { numThreads = std::stoi(argv[2]); }
		numThreads = (numThreads < 1) ? 1 : numThreads;
		renderer.renderThreads(img, cam, numThreads);
	}
	else{
		std::cerr<<"Wrong arguments\n";
		return 1;
	}	

	if(img.savePPM("../output/shape_"+mode+".ppm")) { 
		std::cout<<"File saved\n";
	} else{
		std::cerr<<"File couldn't be saved\n";
		return 1;
	}	
	return 0;
}
