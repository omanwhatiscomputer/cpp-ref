/* char dtype
   useful for:
   - pointer arithmetic (cast pointers to char pointers and do stuff)
   - allocating memory buffers (refer to '5_pointers')
   - it is useful for strings */

/* In c++, the baseline characters of the primitive datatype char are all one byte each.
   (external libraries may provide characters from different languages which may use more than one byte)*/

/* the null termination character: 0 or '\0' */

/* NOTE: a char initialized with double quotes gets converted to a char pointer */

#include <iostream>
#include <string>
#define LOG(x) std::cout << x << std::endl

/* passing string object as params */
void printString(const std::string& string)
{
	/* indexing a string */
	LOG(string[3]);
}

int main14()
{
	/* Strings in C */
	const char* name3 = "Stone";
	char name1[] = "Yellow";
	char name2[7] = { 'Y', 'e', 'l', 'l', 'o', 'w', '\0'};
	char name4[7] = { 'Y', 'e', 'l', 'l', 'o', 'w', 0};

	/* Strings in C++ : a char array */
	/* c++ standard library: 
		template class - basic_string 
		template specialization - string 
		with char as the template parameter 
		(char as the underlying datatype) */
	std::string name5 = "Stone";
	int str_size = name5.size();
	/* append strings : string copying is comparartively slow */
	name5 += " Head";
	std::string name6 = std::string("Stone") + " Head";
	/* allocate string in heap memory */
	std::string* str = new std::string("example");
	/*search pos of a substring in a string*/
	int pos = name6.find("ead");
	bool contain = name6.find("ead") != std::string::npos;
	/* call to function with string param */
	printString(name6);


	/* string literals */
	"Hello";
	/* immutable strings */
	const char* name7 = "Immutable";
	char* name8 = (char*)"Immutable";

	/* mutable strings */
	char name[] = "Mutable";
	std::string name9 = "LALALALA";

	/* multiline strings : The R stands for raw */
	const char* ex = R"(Line1
		Line2
		Line3)";


	return 0;
}

