/* Memory.
   Two different types of memory. Stack and Heap (the difference lies in their lifetimes).*/

/* Stack(contiguous): an area in the memory that has a predefined size (2 Megabytes). It only costs one cpu instruction */
/* The stack is hot and is therefore more likely to be cached (a lot faster). Variables/refs created inside the stack have an automatic lifespan */

/* Heap (dynamic memory) (fragmented): predefined to a default size but it has the ability to grow and shrink. The stack pointer advances backwards 
   The growth and shrinkage of memory are expensive operations. It costs multiple cpu instructions */

/* The access time is negligible for both (but not always for heap mem alloc); 
   the overhead is in the initial heap memory allocation whereas memory allocation 
   in stack costs only one CPU instruction. */

#include <iostream>
#include <string>
#define LOG(x) std::cout << x << std::endl

class Vector3
{
	float x, y, z;
public:
	Vector3() : x(10), y(11), z(12) {}
};

int main13()
{
	/* Allocating memory in the stack */
	/*int*/
	int value = 5;
	/*array*/
	int array[5];
	memset(array, 0, 20);
	LOG(array[4]);

	/*class objs*/
	Vector3 vector;

	/* When the scope --'{}' - function, method, for loop, while loop, etc -- 
	   in which we allocated these stack memory expires/ends, 
	   the allocated memory gets popped off the stack */
	{
		int a = 5;
	}


	/* Allocating memory in the heap 
	   (the 'new' keyword is what distinguishes these two allocations)
	   The new keyword simply makes a call to the 'malloc' function (malloc: it allocates memory on the heap using system calls)
	   The 'new' keyword here is analogous to smart pointers(makeunique and makeshared)*/
	/*int*/
	int* hvalue = new int;
	*hvalue = 5;
	/*array*/
	int* harray = new int[5];
	/*class objs*/
	Vector3* hvector = new Vector3();

	/* releasing memory allocated in heap */
	delete hvalue;
	delete[] harray;
	delete hvector;


	std::cin.get();
	return 0;
}

/*
* A few notes:
- to be clear, each program/process on our computer has its own stack/heap
- each thread will create its own stack when it gets created, whereas the heap is shared amongst all threads
*/