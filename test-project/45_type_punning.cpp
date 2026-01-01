/* memory manipulation */

#include <iostream>

class Vector2
{
public:
	int x, y;

	int* getPosition()
	{
		return &x;
	}

	// terrible code
	int* getPosition2() // Do not write code like this ever
	{
		int* arr = new int[2];
		arr[0] = x;
		arr[1] = y;
	}
};

int main45()
{
	Vector2 v1 = { 5, 8 };
	int* position = (int*)&v1;
	std::cout << position[0] << ", " << position[1] << "\n";

	std::cout << "y: " << *((int*) & v1 + 1) << "\n"; // tan
	std::cout << "y: " << *(int*) ((char*) &v1 + 4) << "\n"; // same output as before

	/*---------------------------------------------------------------------------------------------------------------------------------------------------------*/

	/* operations that are possible but aren't necessarily recommended */
	int a = 50;
	double value = a; // copy the data to a different memory address (imlicit casting 
									//	-> the corresponding floating point representation of the value)
	std::cout << value << "\n";

	double value1 = *(double*)&a; // Here we are type punning an integer into a double 
	std::cout << value1 << "\n"; // 'a' and 'value1' have different memory locations but same
								// memory bits verbatim (we are creating a copy of the memory (bits) at "&a" to "value1" 
							   // verbatim (no float64/double point conversion))
							  // this will read outside the memory of 'a' (int is 4 bytes and double is 8 bytes)

	double& value2 = *(double*)&a;
	std::cout << value2 << "\n";

	// The following code will cause the program to crash
	/*
	double& value2 = *(double*)&a;  -> // we are creating a reference of the memory (bits) at "&a" to "value2" (no float64/double point conversion)
									  // value2 will also read outside the memory of 'a' and point to the same memory address as 'a' but is now of size 8 bytes
									 // This is dangerous.
	value2 = 0.0; // This will make the program crash. (writing outside the memory of 'a')
	*/
	
	return 0;
}