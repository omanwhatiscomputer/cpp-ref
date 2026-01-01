#include <string>
#include <iostream>
#include <functional>

/* recommended technique */
struct customReturn
{
	std::string s1;
	std::string s2;
	int x;
};

customReturn func0()
{
	return { "sh", "dsfsdf", 5 };
}

/* this is another way */
void func1(std::string* s1, std::string* s2)
{
	*s1 = "sfd";
	*s2 = "sdsd";
}

/* another way - using tuples */
std::tuple<std::string, std::string, int> func2()
{
	return { "One", "two", 3 };
}

int main34()
{
	std::string s1out, s2out;
	func1(&s1out, &s2out);

	std::cout << s1out << " " << s2out << std::endl;

	std::tuple<std::string, std::string, int> tpl = func2();
	std::cout << std::get<0>(tpl) << std::endl;
	
	/*--------------------------------------------------------------------*/
	
	/* tuples */
	std::tuple<int, char> foo(10, 'x');
	auto bar = std::make_tuple("test", 3.1, 14, 'y');

	std::get<2>(bar) = 100;                                    // access element

	int myint; char mychar;

	std::tie(myint, mychar) = foo;                            // unpack elements
	std::tie(std::ignore, std::ignore, myint, mychar) = bar;  // unpack (with ignore)

	mychar = std::get<3>(bar);

	std::get<0>(foo) = std::get<2>(bar);
	std::get<1>(foo) = mychar;

	return 0;
}