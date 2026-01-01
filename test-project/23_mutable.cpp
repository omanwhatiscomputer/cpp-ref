/* mutable */
#include <iostream>

/* note that for const objects u have to explicitly declare a constructor or initialize 
   each member variable but strings are exceptional std::string name dosent requires initialization !! */
class Entity
{
private:
	std::string name;
	mutable int m_DebugCount = 0;

public:
	const std::string& getName() const {
		m_DebugCount++;
		return name;
	}
};


int main23()
{
	const Entity e; // It has to be a const instance of the class for this concept to apply
	e.getName();
	return 0;
}

/* another use case is to use it inside lambda functions (later) */