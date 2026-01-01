/* c++ 17  and higher exclusive */

// useless - use std::variant instead

/*
* small storage - uses "aligned unions" - stack
* big storage - uses "void ptr" - heap
*/
#include <iostream>
#include <any>

/*
* testing whether the data is allocated in heap or stack
*	- we override the 'new' operator
*/


/*
* 
* 
void* operator new(size_t size) {
	return malloc(size);
}

//---------------------------------------------------//

int main54()
{
	//
	std::any data;
	data = 2;
	data = "sdd";
	data = std::string("sdd");

	// access that data - may throw exception if data is not of the intended type
	std::string& str = std::any_cast<std::string&>(data);
	return 0;
}

*/

