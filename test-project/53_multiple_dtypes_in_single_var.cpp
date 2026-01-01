/*c++ 17 or higher*/
/* Variable with multiple types 
    - variants are typesafe unions*/
#include <iostream>
#include <variant>
#include <optional>


// eg start
enum class ErrorCode
{
	None = 0, NotFound = 1, NoAccess = 2
};

std::variant<std::string, ErrorCode> readFileAsString()
{
	return {};
}
// eg end




int main53()
{
	std::variant<std::string, int> data;
	data = 2;
	data = "Hello";

	// Accessing that data
	std::string str = std::get<std::string>(data);

	// check if data is of a certain type
		// returns a pointer to that data
		// if it's not of that particular dtype then it returns a nullptr
	if (auto value = std::get_if<std::string>(&data)) 
	{
		// handle as string
		std::string& v = *value;
	} 
	//
	return 0;
}