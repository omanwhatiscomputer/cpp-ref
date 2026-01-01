/* Use of the 'static' keyword outside classes: (combined with 8b) */

/* sticking the static keyword infront of a variable or method makes 
   it internal to that translation unit and hides it from global scope
   (i.e. the linker will not be able to reference it to resolve symbols) 
   It is somewhat similar to declaring a variable/method private in a class. */

/* Avoid declaring static variable in header files */
/* Use static keyword as much as you can. Not all varibles need to be in the global scope (unless needed ofcourse). */

#include <iostream>
#define LOG(x) std::cout << x << std::endl


extern int s; /* we use the 'extern' keyword to reference a variable in the global scope named 's' */

static int f = 5; /* this variable is not in the global scope and is internal to this translation unit. Neither the other translation units nor 
					 the linker will see this in the global scope */

int x = 4; /* this variable resides in the global scope */

int main7()
{
	LOG(s);
	return 0;
}