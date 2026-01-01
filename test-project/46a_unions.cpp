/* anonymous unions */
/* anonymous structs */


/* unions are used anonymously */
/* use cases: 
			  Allows us to give two different names to the same variable 
			  Type Punning is not recommended in C++ (unless you know what u are doing)*/

#include <iostream>

int main46a()
{
	// interpret a location in the memory using multiple datatype (type punning)
	struct Example{
		union // anonymous union
		{
			float a;
			int b;
		};
	};
	Example e;
	e.a = 2.0f;
	std::cout << e.a << ", " << e.b << "\n";
	return 0;
}