#include "4_common.h"
#include <iostream>

void log2(const char* message)
{
	std::cout << message << std::endl;
}

void initLog()
{
	log2("Initializing log!");
}