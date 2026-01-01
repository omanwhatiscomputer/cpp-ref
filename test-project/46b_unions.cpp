#include <iostream>

struct Vector2
{
	float x, y;
};
struct Vector4
{
	union
	{
		struct
		{
			float w, x, y, z;
		};
		struct
		{ 
			Vector2 a, b;
		};
	};
};


void PrintVector2(const Vector2& vector)
{
	std::cout << vector.x << ", " << vector.y << std::endl;
}
int main46b()

{
	Vector4 v1 = { 1.0f, 2.0f, 3.0f, 4.0f };
	PrintVector2(v1.a);
	PrintVector2(v1.b);
	std::cout << "-----------------------" << "\n";
	v1.z = 500.0f;

	PrintVector2(v1.a);
	PrintVector2(v1.b);
	return 0;
}