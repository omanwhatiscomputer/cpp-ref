#include <iostream>
#include <functional>
#include <vector>

void ForkingHell(int x, std::function<void(int)> function)
{
	function(x);
}


int main39()
{
	//
	/* lambda functions are not anonymous functions */
	/* [] -> capture block*/
	ForkingHell(5, [](int value) { std::cout << "Value: " << value << std::endl; });

	int a = 5;


	/*
	 = -> pass everything by value
	 & -> pass everything by reference
	 identifier1, &identifier2 -> pass by value; pass by reference
	*/

	std::function<void(int)> lambda_f0 = [=](int value) { std::cout << "Value: " << a << ", " << value << std::endl; };
	auto lambda_f1 = [&](int value) { a = 65; std::cout << "Value: " << a << std::endl; };
	auto lambda_f2 = [=](int value) { std::cout << "Value: " << a <<", " << value << std::endl; };

	ForkingHell(666, lambda_f1);

	/*-------------------------------------------------------------------*/

	std::vector<int> values = { 5, 4, 3, 2, 1 };
	auto it = std::find_if(values.begin(), values.end(), [](int val) { return val > 1; });
	std::cout << *it << std::endl;

	return 0;
}