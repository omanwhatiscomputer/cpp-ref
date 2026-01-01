/* Pointers are just integers that store memory addresses */
/* Pointer types does not matter */

/*
Theory:

	Memory Address	:	Every byte of memory in a computer's RAM has a unique address associated with it. 
						This address is used to identify and access that specific memory location.

	Pointers		:	A pointer is a variable that stores a memory address. The memory address stored in a pointer
						refers to (or "points to") a location in memory where some data is stored.
*/

#include <iostream>

#define LOG(x) std::cout << x << std::endl

int main4() 
{
	/* Creating variables on the stack */
	int var = 8;
	int* varAddress = &var;
	void* ptr = &var;


	/* Dereferencing a  pointer: stick an asterik (*) at the 
	   beginning of the pointer variable.
	   Values can be accessed or assigned to a dereferenced pointer */

	int a = *(int*)ptr;
	*varAddress = 10;

	LOG(*varAddress);
	LOG(a);


	*(int*)ptr = 11;
	LOG(*(int*)ptr);

	/* advanced */
	/* Creating variables on the heap */
	char* buffer = new char[8];

	/* memset - fills a block of memory with the data that we specify
	   void* memset( void* str, int ch, size_t n);
			- str[]: Pointer to the object to copy the character.
			- ch: The character to copy. It can be a character, a normal integer as well a boolean value.
			- n: Number of bytes to copy.
	*/
	/* filling the block of memory with zeros */
	memset(buffer, 0, 8);

	/* releasing ther momory block from heap */
	delete[] buffer;

	std::cin.get();
	return 0;
}

/* It is illegal to have a pointer array of unknown size */

/* an array of strings: `const char** arr` :: 
	where the outer pointer is the string index
	the inner pointer is the character index */