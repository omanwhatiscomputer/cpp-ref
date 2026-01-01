#include "4_common.h"
#include <iostream>



int main3()
{
	initLog();
	log2("Hello World!");
	std::cin.get();
	return 0;
}

/* header guards - '#pragma once' at the beginning of header files:
   Prevents us from including a single header file multiple 
   times into a single translation unit. */

/* '#include'  followed by '"fileName"' means the header file is to be 
   fetched from a path relative to a file.
   
   '#include'  followed by '<fileName>' means the header file is to be 
   fetched from an include path folder defined in a compiler config.
   Note that <> can be interchangeably used with "" in this case only. */