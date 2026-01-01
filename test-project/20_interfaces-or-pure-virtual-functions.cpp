/* pure virtual function: interface
   interfaces in c++: a class with functions that are not implemented 
   and are required to be implemented in its subclasses */


#include <iostream>
#include <string>


class Animal {
public:
	/* Declaring a pure virtual function */
	virtual std::string getName() = 0;
};

class Cat : public Animal
{
private:
	std::string m_Name;
public:
	Cat(const std::string& name) : m_Name(name) {}
	std::string getName() override { return m_Name; }
};

int main20() {

	/* this throws an error */
	// Animal* a = new Animal();
	// std::cout << a->getName() << std::endl;

	Cat* c = new Cat("kiwi");
	std::cout << c->getName() << std::endl;

	Animal* d = c;
	std::cout << d->getName() << std::endl;

	return 0;
}





