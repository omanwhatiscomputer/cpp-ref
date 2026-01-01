/* The static keyword inside of a class */
/* A static variable is not a class member. They are shared(same reference) across all instances of the same class. */
/* Static methods do not have access non-static variables: Because a static method does not have a class instance. 
   (Unless ofcourse they(non-static variables) are referenced by a specific instance of that class (pass by reference)) */
#include <iostream>

#define LOG(x) std::cout << x << std::endl

class Animal 
{
	public:
		int weight;
		int height;
		static int vaccinated; /* the same thing can be achieved (but not preferred) by declaring this as 
		                          a static global variable outside the class insode this translation unit. */
};

int Animal::vaccinated; /* Static variables/methods must be defined outside their class */

int main9()
{
	Animal cat;
	cat.weight = 5;
	cat.height = 3;


	Animal dog = { 8, 5 }; /* initializer: can only be used to initialize class members */
	LOG(dog.height);
	LOG(dog.weight);

	cat.vaccinated = 1; /* bad practice */
	dog.vaccinated = 0; /* bad practice */
	Animal::vaccinated = 1; /* this is how static variables should be initialized and referenced */
	LOG(Animal::vaccinated);
	return 0;
}