/* References are pointers in disguise.
   The differences lie in their semantics. 
   References only reference an existing variable.
   They are incapable of holding values like 'nullptr' or '0'.
   They dont occupy memory.
   They are simply reference to a variable (alias).
   Pointers are more powerful than references. */

#include <iostream>

#define LOG(x) std::cout << x << std::endl


int main5()
{
	/* A reference is more like an alias for a variable:
	   Any changes made to the source variable will also affect the reference variable
	   If we compiled this code, we will only get one variable 'a'.
	   The 'ref' is not a variable */
	int a = 5;
	int& ref = a;

	LOG(a);
	LOG(ref);

	ref = 9;
	a++;

	LOG(a);
	LOG(ref);


	/* Passing Params:
		
		** Pass by pointers */
	/*
	void Increment(int* value)
	{
		(*value)++;
	}
	int main()
	{
		int a = 5;
		Increment(&a);
		LOG(a);
		return 0;
	}
	*/

	/*		Is the same as
		** Pass by reference */

	/*
	void Increment(int& value)
	{
		value++;
	}
	int main()
	{
		int a = 5;
		Increment(a);
		LOG(a);
		return 0;
	}
	*/



	std::cin.get();
	return 0;
}



/*
References:

	References cannot be used for inter-thread communication directly because they are just aliases for existing objects within the same thread.
	References cannot be reassigned to point to different objects, which means that they cannot be used to share data between threads directly.
	However, references can be used to access shared data indirectly. If an object is shared between threads (e.g., through a shared pointer or a 
	mutex-protected global variable), references can be used to access and modify that shared object within each thread.

Pointers:

	Pointers can be used for inter-thread communication by having multiple threads access and manipulate the same dynamically allocated memory through pointers.
	Pointers can be passed between threads, allowing threads to share access to the same objects or data structures.
	Pointers are more flexible than references for inter-thread communication because they can be reassigned to point to different objects, allowing for dynamic sharing of resources between threads.
	However, using pointers for inter-thread communication introduces the risk of data races and synchronization issues, which can lead to undefined behavior and race conditions.
	To safely use pointers for inter-thread communication, you need to ensure proper synchronization using mechanisms like mutexes, semaphores, or atomic operations. 
	This is necessary to prevent multiple threads from accessing and modifying the shared data simultaneously, which can lead to data corruption or other synchronization issues.
*/


