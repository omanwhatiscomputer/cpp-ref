/* knowing your environment
   - know when copies actually happen */

#include <iostream>
#define LOG(x) std::cout << x << std::endl

#include <vector>

struct Vertex
{
	float x, y, z;
	Vertex(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}

	// copy constructor
	Vertex(const Vertex& vertex) : x(vertex.x), y(vertex.y), z(vertex.z)
	{
		LOG("Copying");
	}
};


int main32b()
{
	/*-----------------------*/

	/* unoptimized */
	std::vector<Vertex> vertices;
	Vertex v1(1, 2, 3);
	Vertex v2(1, 2, 3);
	Vertex v3(1, 2, 3);

	// vertices.reserve(3);
	vertices.push_back(v1); // 1 copy
	vertices.push_back(v2); // 1 copy + 1 resize
	vertices.push_back(v3); // 1 copy + 1 resize + 1 extra ?


	/*-----------------------*/

	/* optimized for a few compilers */
	std::vector<Vertex> vertices2;
	vertices2.push_back(Vertex(1, 2, 3));
	vertices2.push_back(Vertex(1, 2, 3));

	/*----------------------*/

	/* this is fully optimized */

	std::vector<Vertex> vertices3;
	vertices3.reserve(3);
	vertices3.emplace_back(Vertex(1, 2, 3));
	vertices3.emplace_back(Vertex(1, 2, 3));
	vertices3.emplace_back(Vertex(1, 2, 3));

	return 0;
}