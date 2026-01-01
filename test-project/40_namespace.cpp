/* Never declare 'using namespace' in a header file */

#include <iostream>
#include <string>


// name spaces can be nested
namespace apple {
	namespace pizza {
		void printStr(const std::string& str)
		{
			std::cout << str << std::endl;
		}
	}
}

namespace orange {
	void printStr(const std::string& str)
	{
		std::cout << str << std::endl;
	}
}

int main40()
{
	apple::pizza::printStr( std::string("dfdffs sadf asdg") );
	orange::printStr(std::string("dfdffs sadf asdg"));


	/* namespace aliasing */
	namespace a = apple::pizza;
	a::printStr(std::string("sfdfdfdf"));

	return 0;
}

/* confine the scope of user defined namespaces */

/* a class is also like a namespace. static variables, methods, 
   constructors are defined in a similar way outside the class */