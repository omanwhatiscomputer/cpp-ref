/* NOTE: In release mode, we have something called 'small string' active 
   in the compiler that onky mallocs a string if it is greater than 15 characters. */

#include <iostream>
#include <string>

#define LOG(x) std::cout << x << std::endl

static uint32_t MALLOC_COUNT = 0;


/*
void* operator new (size_t size)
{
	MALLOC_COUNT++;
	std::cout << "ALlocating " << size << "bytes\n";
	return malloc(size);
}
*/


int main56()
{
	//
	//std::string s1 = "He"; // 16 bytes
	//std::string s2 = "Hejhj jh h l"; // 16 bytes
	//std::string s3 = "Helkjl sdfsdfdsf ds s sd dsf sd fdsg sdg"; // 16 + 48 bytes
	//std::cout << MALLOC_COUNT << std::endl; // outputs 4

	/*-----------------------------------------------*/

	/*
	* std::string_view (c++ 17 and higher)
	* -> a const char pointer to an existing string + a size 
	* -> creating a window/view into existing memory 
	*/

	// immutable string opptimization

	const char* str = "kyotee salazaar";

	std::string_view fname(str, 6); // [s:inclusive, e:exclusive]
	std::string_view lname(str + 7, strlen(str));

	LOG(fname);
	LOG(lname);
	std::cout << MALLOC_COUNT << std::endl; // outputs 0

	//
	// mutable string optimization
	std::string m_str = "kyotee salazaar";

	std::string_view fname1(m_str.c_str(), 6); // [s:inclusive, e:exclusive]
	std::string_view lname1(m_str.c_str()+7, m_str.length());

	LOG(fname1);
	LOG(lname1);
	std::cout << MALLOC_COUNT << std::endl; // outputs 1


	return 0;
}

// func signature
// void printStr(std::string_view str) { LOG(str); }