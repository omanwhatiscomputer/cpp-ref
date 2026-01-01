#include <iostream>

class Singleton
{

public:
	static Singleton& get()
	{
		static Singleton s_Instance; // will only be executed once during its first call; static keyword extends its lifetime indefinitely
		return s_Instance;
	}
	void hello(){}
};

class SingletonBetter
{
private:
	SingletonBetter() {}

public:
	SingletonBetter(const SingletonBetter&) = delete; // delete the copy constructor
	static SingletonBetter& get()
	{
		static SingletonBetter s_Instance;
		return s_Instance;
	}
	void hello() {}

};



int main33c()
{
	Singleton::get().hello();

	SingletonBetter::get().hello();
	auto& sngtn = SingletonBetter::get();
	return 0;
}