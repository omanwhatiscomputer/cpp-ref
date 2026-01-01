/* Virtual Functions 
   Allows us to overwrite methods in subclasses
   marking a method as virtual gives us the option of overwriting
   the method in a subclass 
   
   virtual functions - dynamic dispatch - vtable 
   -> is often a runtime overhead : vtable memory + vtable look up
   In reality the performance penalty is not that big of a deal*/

#include <iostream>
#include <string>

/* virtual and override keywords in action 
   (they work in pairs) */

class Animal {
	public:
		virtual std::string getName()
		{
			return "Animal";
		}
};

class Cat : public Animal
{
	private:
		std::string m_Name;
	public:
		Cat(const std::string& name) : m_Name(name){}
		std::string getName() override {return m_Name;}
};

int main19() {
	Animal* a = new Animal();
	std::cout << a->getName() << std::endl;

	Cat* c = new Cat("kiwi");
	std::cout << c->getName() << std::endl;

	Animal* d = c;
	std::cout << d->getName() << std::endl;

	return 0;
}