/* the purpose of 'new' is to allocate bytes in the heap memory 
   it takes time */
#include <iostream>
#include <string>

class Animal
{
private:
	std::string name;
public:
	Animal() :name("kabria") {}
	Animal(const std::string& nme) : name(nme) {}

	const std::string& getName() const { return name; }
};
int main18()
{
    int* b = new int;
    int* c = new int[50]; // 200 bytes (50x4): in is 4 bytes
    Animal* d = new Animal[50]; // it doesn't call the constructor in this case.

    std::cout << d[49].getName() << std::endl;
    
    Animal* e = new Animal(); // this line of code is the same as
    Animal* f = (Animal*)malloc(sizeof(Animal)); // this (not recommended). 
                                                // but it does not call the constructor

    // DONOT FORGET TO DELETE THE VARS ALLOCATED IN HEAP - 'DELETE' keyword
    // The DELETE keyword also calls the destructor
    delete b;
    delete[] c;
    delete[] d;
    delete e;
    free(f);

    /* Placement 'new': allows us to specify the memory address.
       Used for optimization*/
    Animal* memAddress = new Animal[1]; 
    Animal* g = new(memAddress) Animal();

    /* new is just an operator: can be overloaded */
    return 0;
}