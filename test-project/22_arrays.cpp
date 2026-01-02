#include <iostream>
#include <array>

/* the memory data in main memory (debug mode memory inspector) reads from right to left */


/* when allocating an array on the stack it has to be a compile time known constant (but there is a workaround) */

class A
{
public:
	/* coding conventions: we have to be able to tell the size of an array from any function
	   However when we are dealing with arrays in stack we resort to using pointers. 
	   So we use a seperate variable to keep track of the array size */
	static const int size = 5;
	int array[size];
};






int main22()
{
	int arr[10]; // this is actually a pointer type. arr is just a memory address
	arr[6] = -69; // // this is the actual data

	/* ptr equivalent */
	int* ptr = arr;
	*(ptr + 6) = 69; // since int is 4 bytes, adding 1 will increment the mem address by 4 bytes (type: int)
	*(int*)((char*)ptr + 24) = 69; // similarly a char is 1 byte hence the same operation may be performed by casting the int ptr to char ptr (or declaring the ptr as char)
									// next: since we are writing an integer that is 4 byte instead of a char that is 1 byte we have to cast the address back to int type

	/* Assignment rules:
	* 
	   data = data 
	   mem addr = mem addr 
	   mem addr != data
	   data = mem addr
	*/

	/* creating arrays in heap */

	int* arr2 = new int[10]; 

	
	
	// beware of memory indirection - 
	// jumping around memory is always a performance hit.
	// Hence, if possible, create arrays in the stack.
	// Heap is only preferable for the lifetime aspect



	/* for loop - 'lt' is faster than 'lte' */

	/* The 'sizeof' method yields meaningful data when used with arrays declared in the stack
	   When declared in the heap, 'sizeof' will return '4' as in the size of the memory address in bytes 
																	(since mem addr is an int of size 4 bytes)*/
	int count = sizeof(arr) / sizeof(int);


	/* c++ 11 Standard Array */
	std::array<int, 10> arr3;
	int s = arr3.size(); // return the size of the array
	memset(&arr3, 0, 4 * s);

	
	


	/* using memset */
	memset(&arr, 0, 10 * 4); // first 10 indexes with 4 bytes each

	return 0;
}

/*
float* a = new float[3]{0.5f, 0.6f, 0.8f};  // heap
float a[] = {0.5f, 0.6f, 0.8f};              // stack
*/

/*-------------------------------------------------------------------*/
// Case study 1
/*
#include <iostream>

int main()
{
	//
	int s[5];
	memset(s, 0, 5*sizeof(int)); // set all the bytes with specified middle argument
	std::fill(std::begin(s), std::end(s), 1); // sets all the entries of the array with specified last argument

	for (int i = 0; i < 5; i++) {
		std::cout << s[i] << "\n";
	}
	return 0;
}

*/
