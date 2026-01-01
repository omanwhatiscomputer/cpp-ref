#include <iostream>

/* static in local scope - has the lifetime of the entire program */

/* static in function scope is similar to static in class scope except it will only 
   be local to that function scope instead of being local to a class */

void function()
{
	static int i = 0; // this line only executes in its first run
	i++;
	std::cout << i << std::endl;
}

int main33a() {
	function();
	function();
	function();
	function();
	function();
	function();
	function();
	function();
	function();
	return 0;
}

/* output: 1 \n 2 \n 3 \n 4 \n 5 \n 6 \n 7 \n 8 \n 9 */