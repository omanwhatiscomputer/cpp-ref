/* Creating Objects */
/* An empty class occupies 1 byte of memory */
#include <iostream>
#include <string>

class Animal
{
private:
	std::string name;
public:
	Animal() :name("kabri") {}
	Animal(const std::string& nme) : name(nme) {}

	const std::string& getName() const { return name; }
};

int main17()
{
	// stack allocation

	Animal a; // class instantiation (calls the default constructor unlike java/c#)
	Animal b("llama");
	Animal c = Animal("corgi"); // same as above line //convention

	// in for loops/ if statements/ functions/  anything with curly braces (scopes),
	// any variable created in stack will be freed once the control leaves the scope

	{
		Animal d; // will be destroyed once the control leaves this scope
	}


	/* Heap allocation  */

	Animal* e = new Animal("Pidgey");

	// Two ways of writing the same line
	std::cout << (*e).getName() << std::endl;
	std::cout << e->getName() << std::endl;

	delete e;


	// allocating on heap is slower than allocating on stack

	return 0;


}

/*--------------------------------------------------------*/






	// in java errything is on the heap
	// in c# all classes are in the heap (except struct)


















