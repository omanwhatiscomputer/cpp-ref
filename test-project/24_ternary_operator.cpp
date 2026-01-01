#include <string>
#include <iostream>

int main24()
{
	int var = 5;
	std::string name = var < 1 ? "Yes" : "No";

	/* nested */

	int a{ 30 };
	int b{ 20 };

	(a == b) ? std::cout << "a, b equal" :
		(a > b) ? std::cout << "a greatest" : std::cout << "b greatest";

	/* another nested */

	/* logical operators gain precedence over ternary operators */
	/* equivalent to nested if conditions - '? ... ?' */
	int s = var < 5 && var > 1 ? var > 2 ? 15 : 10 : 54; // THIS IS NOT RECOMMENDED

	return 0;
}