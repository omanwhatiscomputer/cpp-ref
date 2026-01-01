/*An extension of 34*/
#include <iostream>
#include <tuple>
#include <string>

std::tuple<std::string, int> CreatePerson()
{
	return {"P1", 33};
}

/* structured binding - usecase: used only once || if used frequently use structs */
int main51()
{
	auto person = CreatePerson();
	std::string& name = std::get<0>(person);
	int age0 = std::get<1>(person);

	// better
	std::string name1;
	int age1;
	std::tie(name1, age1) = CreatePerson();

	//even better (c++ 17 and higher) :: structured binding with tuples/pairs
	auto [name2, age2] = CreatePerson();

	return 0;
}