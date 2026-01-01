// c++ 17 or higher
#include <iostream>
#include <optional>
#include <fstream>

std::optional<std::string> readFileAsString(const std::string& filepath)
{
	std::ifstream stream(filepath);
	if (stream)
	{
		// read file
		std::string result;

		// wrap up
		stream.close();
		return result;
	}

	return {};
}


int main52()
{
	std::optional<std::string> data = readFileAsString("data.txt");

	std::string value = data.value_or("Alternate value if no data present");

	if (data) // or if(data.has_value()){}
	{
		// do stuff
	}
	return 0;
}