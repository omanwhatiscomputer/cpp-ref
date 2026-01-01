/* https://en.cppreference.com/w/cpp/language/constructor 
   https://stackoverflow.com/questions/1711990/what-is-this-weird-colon-member-syntax-in-the-constructor */

/* part of the construtor signature*/

/*
* Member Initialization:

Foo(int num): bar(num) {};


* is the same as *

* Member Assignment:

Foo(int num)
{
   bar = num;
}

Difference:

When you initialize fields via Member initializer list the constructors will be
called once and the object will be constructed and initialized in one operation.
If you use assignment then the fields will be first initialized with default 
constructors and then reassigned (via assignment operator) with actual values.

- Cost of Member Initialization = Object Construction
	-> Foo(int num): bar(num){}
- Cost of Member Assignment = Object Construction + Assignment 
	-> Foo(int num) {bar = num;}

*/

/* examples */

#include <string>

class Entity
{
private:
	std::string m_Name;
	int m_Age;
public:
	Entity(const std::string& name, int age)
	{
		m_Name = name;
		m_Age = age;
	}

	Entity() : m_Name("yes"), m_Age(112) {} /* in this intializer list, YOU MUST LIST THE MEMBERS IN ORDER -
												- otherwise we may encounter dependency issues in large projects */
};