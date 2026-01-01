/* Similar to generics but heaps more powerful
   They are a bit like macros
   gets evaluated at compile time 
   
   essence: the comiler writing code for you based on the rules we have defined */


#include <iostream>
#include <string>

/*----------------------------------------------------------------------*/


/* Template Functions */
/* in functions */

/* typename supoprts every primitive type */

template<typename T>
void print(T value)
{
	std::cout << value << std::endl;
}

template<typename any_name>
void any_function(any_name value)
{
	// do anything
}

// one can also use 'class' keyword instead of 'typename' and it will 
// work the same way. But WHY ?? Don't !! 

/* A template function implies that the function is not actually real.
   The function only gets created by the compiler when it is invoked.
   It is ignored otherwise. (templates are evaluated at compile time) */

/*----------------------------------------------------------------------*/

/* Template Class */
/* Instead of 'typename/class' we can use other data types 
   (i.e. integer, string, float, etc ... ) */

template<int N>
class Array1
{
private:
	int m_Array[N];
public:
	int getSize() const { return N; }
};

/* template arguments */
template<typename T, int N>
class Array2
{
private:
	T m_Array[N];
public:
	int getSize() const { return N; }
};


int main35()
{
	//
	print<int>(5);
	print<float>(6.0f);
	print<std::string>("Jello");
	return 0;

	//
	Array1<10> arr1;
	std::cout << arr1.getSize() << std::endl;;
	Array2<std::string, 50> arr2;
	Array2<int, 50> arr3;

}