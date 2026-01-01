/* preprocessor statement -> executes before compilation of source codes (points to header files) :: 
   dumps contents of target header file to the source file and compiles them */
#include <iostream>


/* declaration of functions ::
   A linker's job is to resolve symbols/ wire all functions. 
   It looks for function definition in all the files outsite the entry point. */
void log(const char* message);

int main1() /* entry point */
{
	std::cout << "Hello World" << std::endl;  /* console out */
	log("Function invoked");
	std::cin.get();
	return 0;
}

/* The compiler generates obj files for each cpp file. 
   The linker takes these obj file and stitches them 
   together into a .exe file */

/* Source file to binaries ::
   Source files --Compiling--(translation unit)--> .obj files (binaries -> 1 to 1) (aka assembly code) --Linking--> .exe files (a unified binary file -> many to 1) */

/* The cpp files are known as translation units 
   Source file names have no meaning*/

/* constant folding -> occurs at compile time (simplifies harcoded arithmatic 
   operations to their resultant values) */

/* Differentiate between compiling error and linking error (hint: error code prefix)*/

/* Custom entry points can be set in project config */

/* The linker only resolves symbols of the translation unit containing the entry point. 
   It also pulls in libraries that we may use in our source code */

/* function signature -> defined by function return type and params */

/* c++ special keywords: 
	- 'static' -> make the function internal to that translation unit and denies access to 
   other translation units unless initialized by their respective preprocessor statements (has other meanings besides this one)
	- 'inline' -> replaces the function call with the function body */

/* Debugging Buttons */

/* step into -> step into the function present in the current line of code if there is one
   step over -> steps over to the next line of code in the current function
   step out -> steps out of the current function, returning flow the function it was initially called from */

/* Check out "Go to Disassembly" for any line of code to inspect the assembly instruction generated from that code */

/* if (ptr == nullptr) */

/* filters vs folders */