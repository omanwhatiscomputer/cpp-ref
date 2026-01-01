/* Dynamic arrays - created in heap */
#include <vector>

struct Vertex
{
	float x, y, z;
	Vertex(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

void function(const std::vector<Vertex>& vertices) // always pass arrays by reference
{
	// body
}

int main32a()
{

	std::vector<Vertex> vertices; // the angle bracket can take on primitive types and user defined types
									// unlike Java where you can't use primitive types (we use INTEGER, FLOAT, STRING, etc)

	vertices.push_back({ 1, 2, 3 }); // instantiating an instance of an object; setting x, y, z
	vertices.push_back({ -1, -9, -21 });
	vertices.push_back(Vertex(5.0f, 5.0f, 98.0f)); // this requires a constructor
	vertices.push_back({ -1, -9, -21 }); // but this doesn't
	int size = vertices.size();

	int idx = 2;
	vertices.erase(vertices.begin()+idx); // erasing data at index 2

	return 0;
}