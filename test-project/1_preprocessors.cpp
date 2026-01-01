#include <iostream>
#define VOId void /* alaising */

#if 1 /* if true -> include else exclude*/
VOId func1(const char* message)
{
	std::cout << message << std::endl;
}
#endif

/* Anything that begins with a # is a preprocessor command. */