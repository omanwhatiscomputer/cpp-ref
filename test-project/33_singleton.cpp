#include <iostream>

class Singleton
{
private:
	static Singleton* s_Instance;
public:
	static Singleton& get() { return *s_Instance; }

	void hello() {}
};

Singleton* Singleton::s_Instance = nullptr;

int main33b()
{
	Singleton::get().hello();
	return 0;
}