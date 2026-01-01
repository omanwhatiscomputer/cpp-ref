#include <iostream>
#include <vector>
#include <string>

#define LOG(x) std::cout << x << std::endl

int main37() {
	auto x = 6;
	auto y = 6L;
	auto z = "dfdf";

	std::vector<std::string> strs;
	strs.emplace_back("sdfg");
	strs.emplace_back("sscdgvf");

	for (std::vector<std::string>::iterator it = strs.begin(); it != strs.end(); it++)
	{
		LOG(*it);
	}

	for (auto it = strs.begin(); it != strs.end(); it++)
	{
		LOG(*it);
	}

	/* type aliasing - only use for long type names */
	using String = std::string;
	typedef std::string String; /* same as the above line */

	String h = "dffg";
	const auto& str = String("sdfsd");

	/* NEVER USE auto FOR PRIMITIVE TYPES / STRINGS */
	
	
	return 0;
}