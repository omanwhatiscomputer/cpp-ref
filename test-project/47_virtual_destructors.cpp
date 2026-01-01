// important for dealing with polymorphism
#include <iostream>

class Base 
{
public:
	Base() { std::cout << "Base Constructor\n"; }
	~Base() { std::cout << "Base Destructor\n"; }
};

class Derived : public Base
{
public:
	Derived() { std::cout << "Derived Constructor\n"; }
	~Derived() { std::cout << "Derived Destructor\n"; }
};

/*-------------------------------*/

class Base2
{
public:
	Base2() { std::cout << "Base Constructor\n"; }
	virtual ~Base2() { std::cout << "Base Destructor\n"; }
};

class Derived2 : public Base2
{
public:
	Derived2() { std::cout << "Derived Constructor\n"; }
	~Derived2() { std::cout << "Derived Destructor\n"; }
};

int main47() {
	Base* base = new Base();
	delete base;
	std::cout << "----------------\n";
	Derived* derived = new Derived();
	delete derived;
	std::cout << "----------------\n";
	// in case of polymorphism (!important!)
	Base* plm = new Derived();
	delete plm; // the Derived destructor is not called. 
				// It causes memory leaks especially when 
				// the derived destructor is resposible for freeing part of memory.

	std::cout << "----------------\n";
	Base2* plm2 = new Derived2();
	delete plm2; // notice how the behavior changed 
				// because we marked the Base destructor as virtual
				// Always mark the parent destructors as virtual in these scenarios

	/* in other news: not possible */
	// Derived* plm = new Base();
	// delete plm;

	return 0;
}