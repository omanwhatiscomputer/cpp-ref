// keyword: move constructor

#include <iostream>


class String
{
public:

	//String() = default;

	String(const char* string)
	{
		std::cout << "Created!\n";
		m_size = strlen(string);
		m_data = new char[m_size];
		memcpy(m_data, string, m_size);

	}

	//copy constructor -> identical to deep copy
	String(const String& other)
	{
		std::cout << "Copied!\n";
		m_size = other.m_size;
		m_data = new char[m_size];
		memcpy(m_data, other.m_data, m_size);

	}
	
	//move constructor -> identical to shallow copy
	 String(String&& other) noexcept
	 {
		 std::cout << "Moved!\n";
		 m_size = other.m_size;
		 m_data = other.m_data;
		 
		 other.m_size = 0;
		 other.m_data = nullptr;
	 }

	~String()
	{
		printf("Destroyed\n");
		delete m_data;
	}

	void printString()
	{
		for (uint32_t i = 0; i < m_size; i++) printf("%c", m_data[i]);
		printf("\n");
	}
private:
	char* m_data;
	uint32_t m_size;
};

class Entity
{
public:
	Entity(const String& name) : m_name(name)
	{

	}

	// accepts temp r-value
	Entity(String&& name) : m_name((String&&)name) // OR-> Entity(String&& name) : m_name(std::move(name))
	{

	}
	void printName()
	{
		m_name.printString();
	}
	
private:
	String m_name;
};

int main ()
{
	//
	{
		Entity e(String("This is a string"));
		e.printName();
	}
	
	return 0;
}


/**
*  Copy-and-Swap Idiom
*  Don't Leave Dangling References
*/