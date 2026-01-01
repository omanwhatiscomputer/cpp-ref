/* - assign function to a variable
*  - pass functions as parameters
   - create anonymous functions */

/* useful for writing CALLBACK functions */

#include <iostream>



/* functions as parameters */
void ForkingHell(int x, void(*func)(int))
{
	func(x);
}


void HelloWorld() {
	std::cout << "HW!" << std::endl;
}

void HolyCow(int a) {
	std::cout << "Value: " << a << std::endl;
}

int main38()
{
	/* Different ways of assigning function pointers */


	void(*funcc)() = &HelloWorld;
	funcc();
	funcc();

	auto funccc = &HelloWorld;
	funccc();
	funccc();

	
	// The recommended ways
	void(*what)() = HelloWorld;
	what();
	what();

	// and this
	auto function = HelloWorld;
	function();
	function();
	
	// another way
	typedef void(*function1)();
	function1 func = HelloWorld;
	func();
	func();

	/*-------------------------------*/
	// with parameters
	typedef void(*function2)(int);
	function2 func2 = HolyCow;
	func2(5);
	func2(5);

	// functions as parameters
	ForkingHell(5, func2);


	/* anonymous functions as parameters */
	ForkingHell(5, [](int value) { std::cout << "Value: " << value << std::endl; });

	return 0;
}