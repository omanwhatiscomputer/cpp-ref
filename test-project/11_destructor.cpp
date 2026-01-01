/* Avoid memory leaks: Heap allocator (cleanup) */

/*
#include <iostream>
class Entity
{
public:
	float X, Y;
	Entity(float x, float y)
	{
		std::cout << "created" << std::endl;
		X = x;
		Y = y;
	}
	Entity(): X(0.0f), Y(0.0f) { std::cout << "created" << std::endl; }

	~Entity()
	{
		std::cout << "destroyed" << std::endl;
	}

};

int main11()
{
	{
		Entity e1(9.0f, 7.0f);
	}


	Entity e(10.0f, 5.0f);
	// e.~Entity() //

	return 0; // the class obj is destroyed after the flow exits the function 
	         //   Typically used (initialized and destroyed) inside an 
			//	 external function //or// use e.~Entity() 
}
*/