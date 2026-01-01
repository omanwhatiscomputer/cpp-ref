/* asynchronous concurrent exec */

#include <iostream>
#include <string>
#include <thread>

static bool terminatLoop = false;

int printStr(std::string* str)
{
	std::cout << *str << std::endl;
	return 0;
}

int printNothing()
{ 
	
	while (!terminatLoop) {
		std::cout << "inside loop thread..." << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(1));
	}
	return 0;
}

/* the return value must be a pointer or heap allocated */

/* the arguments of a thread worker must be of ptr type */

int main41()
{
	std::string param1 = std::string("message from thread");

	/* a thread worker can take on as many arguments(of type: pointer) as you want */
	std::thread worker1(printStr, &param1);

	// another worker
	std::thread worker2(printNothing);

	std::cin.get(); //  blocks this thread until we press "ENTER"
	terminatLoop = true;

	worker1.join();
	worker2.join();
	

	std::cout << "terminating main thread..."<< std::endl;
	return 0;
}

/* 
   Yes, static variables are shared between threads 
    - a static variable has one single instance for the whole life of the application 
	- but that doesn't mean you can blindly change it's value in different thread simultaneously.

   Think about it: in cmahine code terms, x++ is not a single operation - it's a form of "syntactic sugar" 
   which expands several to lines of code:
   
   C#
	int y = x;
	x = x + 1;
	return y;

   And if you have multiple threads executing that code at the same time, then some of them are going to get the wrong value, 
   or return the wrong value because you have no control over which of those three lines any thread is executing at the same time.
   The technical terms for this is that the operation is not thread safe.

   So while static variables are "shared between threads" you have to be very careful what you do with them, or things get very 
   unpredictable, very quickly. Be aware that multithreading is not a simple magic bullet to fix performance problems: it needs 
   to be thought about and planned massively in advance or it will give you more problems than it solves!

   Give this a read: https://docs.microsoft.com/en-us/dotnet/standard/threading/managed-threading-best-practices
 */




/*-------------------------------------------------------------------------------------------------------------------------
OUTPUT:

message from thread
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...
inside loop thread...

terminating main thread...

*/