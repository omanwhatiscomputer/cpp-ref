#include <iostream>
#include <vector>
#include <algorithm>

int main44()
{
	std::vector<int> values = std::vector<int>({ 3, 5, 8, 1, -1 });
	std::sort(values.begin(), values.end()); // in place sorting // ascending order by default

	/* specify sorting order */
	std::sort(values.begin(), values.end(), std::greater<int>()); // descending order

	/* specify sorting order; using objects */
	std::sort(values.begin(), values.end(), [](int a, int b) { return a > b; }); // custom callbacks | must have a return type of bool
																 // returns true if the first argument is less than the second.
																// mostly used for sorting array of objects

	return 0;
}