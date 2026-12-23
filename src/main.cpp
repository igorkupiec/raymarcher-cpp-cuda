#include "vec3.hpp"
#include <iostream>

int main(){
	std::cout<<length(Vec3(3, 4, 0))<<'\n';
	std::cout<<dot(Vec3(1, 2, 3), Vec3(4, 5, 6))<<'\n';	
	std::cout<<normalize(Vec3(0,0,5))<<'\n';
	Vec3 v(1, 2, 3);
	std::cout<<-v<<' '<<v<<'\n';

	return 0;
}
