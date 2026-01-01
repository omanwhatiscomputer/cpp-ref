/* example */
#include <iostream>

/*

class String
{
private:
	char* m_Buffer;
	unsigned int m_Size;
public:
	String(const char* string)
	{
		m_Size = strlen(string);
		m_Buffer = new char[m_Size+1];
		memcpy(m_Buffer, string ,m_Size+1);
		m_Buffer[m_Size] = 0; // null termination
	}

	// the friend keyword allows us to access private members from the method //
	friend std::ostream& operator<<(std::ostream& stream, const String& string);

	~String()
	{
		delete[] m_Buffer;
	}

	// square brace operator to implement array indexing
	char& operator[](unsigned int idx)
	{
		return m_Buffer[idx];
	}

	// copy constructor - deep copy
	String(const String& other) : m_Size(other.m_Size)
	{
		m_Buffer = new char[m_Size + 1];
		memcpy(m_Buffer, other.m_Buffer, m_Size + 1);
	}

	// prevent string from being copied //
	// String(const String& other) = delete;

};

// overriding bitshift oprator
std::ostream& operator<<(std::ostream& stream, const String& string) 
{
	stream << string.m_Buffer;
	return stream;
}

void printString(const String& string);

int main29b()
{
	//
	String str = "sdf";
	String s = str;
	printString(str);
	return 0;
}

void printString(const String& string)
{
	std::cout << string << std::endl;
}
// Always use const reference '(const Obj& Obj_Name)' to pass objects to methods or functions //

*/