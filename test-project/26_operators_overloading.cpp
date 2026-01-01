/* https://en.cppreference.com/w/cpp/language/operators */

#include <iostream>
#include <string>

class Vector3
{
public:
	float x;
	float y;
	float z;

	Vector3(float x, float y, float z) : x(x), y(y), z(z) {}

	//Vector3 Add(const Vector3& other) const
	//{
	//	return *this + other; // what is this ????
	//}

	Vector3 operator+(const Vector3& other) const
	{
		return Vector3(x + other.x, y + other.y, z + other.z);
	}

	Vector3 operator*(const Vector3& other) const
	{
		return Vector3(x * other.x, y * other.y, z * other.z);
	}

	bool operator==(const Vector3& other) const
	{
		return x==other.x && y==other.y && z==other.z;
	}
	bool operator!=(const Vector3& other) const
	{
		// !operator==(other);
		return !(*this == other);
	}

	
};

static std::ostream& operator<<(std::ostream& stream, const Vector3& other)
{
	stream << other.x << ", " << other.y << ", " << other.z;
	return stream;
}



int main26()
{
	Vector3 a(1.0f, 1.0f, 3.5f);
	Vector3 b(2.1f, 0.6f, 1.5f);
	Vector3 c(-5.1f, 7.2f, 0.9f);

	/* element wise operations */
	Vector3 d = a + b * c;

	std::cout << d << std::endl;

	return 0;
}


/*
	- the left shift operator '<<' is similar to to string in other languages

	other notes: operator overloading inside classes and outside classes
						see the pdf in root folder
*/