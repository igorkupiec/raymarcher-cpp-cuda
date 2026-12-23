#include "vec3.hpp"
#include "image.hpp"
#include "renderer.hpp"
#include <iostream>

int main(){
	Image img(400, 225);
	Camera cam;
	Renderer renderer;
	renderer.render(img, cam);
	img.savePPM("../output/shape.ppm");	
	return 0;
}
