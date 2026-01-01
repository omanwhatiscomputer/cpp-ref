#include <iostream>
#include <string>

/* explicit and implicit construction */


class Entity 
{
private:
	std::string m_Name;
	int m_Age;

public:
	explicit Entity(const std::string& name) : m_Name(name), m_Age(-1) {}
	Entity(int age) : m_Name("Unknown"), m_Age(age) {}

};

void printObj(const Entity& e)
{

}

int main25()
{
	// NOT RECOMMENDED
	Entity a = (Entity) std::string("What"); // <- bad practice | explicit conversion/construction
	Entity b = 23; // <- bad practice | implicit conversion/construction
	printObj(5); // <- bad practice | implicit conversion/construction

	/* just know that this is valid code */

	Entity c("sd");

	
	return 0;
}