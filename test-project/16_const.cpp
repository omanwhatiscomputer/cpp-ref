/* https://www.cprogramming.com/tutorial/const_correctness.html */

/* The const keyword allows you to specify whether or not a variable is modifiable. 
   You can use const to prevent modifications to variables and const pointers and 
   const references prevent changing the data pointed to (or referenced).  */

/*  Once you have a const object, it cannot be assigned to a non-const reference 
    or use functions that are known to be capable of changing the state of the object. */

// >>> int verifyObjectCorrectness(const myObj& obj);

/*
* Here, a myObj object is passed by reference into verifyObjectCorrectness. 
* const is used to ensure that verifyObjectCorrectness cannot 
* change the object. (declare mem address as read only)
*/

/*
* When declaring a const variable, it is possible to put const either before 
  or after the type: that is, both (no difference)
	>>> int const x = 5;
	>>> const int x = 4;

  In both cases x is defined as a constant integer. +  Note that in both cases, 
  the value of the variable is specified in the declaration; there's no way to 
  set it later! 
*/

/*
  References, by their very nature, cannot change what they refer to. 
  Pointers, on the other hand, have two ways that you can use them: 
  you can change the data pointed to, or change the pointer itself. 
  Consequently, there are two ways of declaring a const pointer: 
  one that prevents you from changing what is pointed to (but you can 
  change the data of the variable it is pointing to),
				>>> int x;
				>>> int * const p_int = &x;
  and one that prevents you from changing the data pointed to (const pointer) 
  (but you can which variable to point to):
				>>> const int *p_int;
  
   Notice, by the way, that this pointer had to be initialized when 
   it was declared: since the pointer itself is const, we can't change 
   what it points to later on!
*/

/* const functions:
   are the only functions that can be called on a const object. */
/* Note that only member methods make sense as const methods. Remember
   that in C++, every method of an object receives an implicit this pointer
   to the object; const methods effectively receive a const this pointer. */
/* The way to declare that a function is safe for const objects is simply to 
   mark it as const; the syntax for const functions is a little bit peculiar because 
   there's only one place where you can really put the const: at the end of the function: 
   
   >>> <return-value> <class>::<member-function>(<args>) const
   >>> {
   >>> 	 // ...
   >>> }
   
   eg->
   >>> int Loan::calcInterest() const
   >>> {
   >>>	 return loan_value * interest_rate;
   >>> }

   When const functions return references or pointers to members of the class, 
   they must also be const.

   Note that just because a function is declared const that doesn't prohibit non-const 
   functions from using it; the rule is this:
		- Const functions can always be called
		- Non-const functions can only be called by non-const objects
   That makes sense: if you have a const function, all that means is that it guarantees 
   it won't change the object. So just because it is const doesn't mean that non-const 
   objects can't use it.
   
   */

/* Const Overloading 
	...to be continued */

#include <iostream>

#define LOG(x) std::cout << x << std::endl

int main16()
{
	const int* p_int;
	int x = 5;
	int y = 4;
	p_int = &x;
	p_int = &y;

	// not allowed:
		// *p_int = 5;

	/*--------------------------------------------------------------------------------------------------------------------------*/

	/* CODE ANALYSIS: */
	int a0 = 5;


	LOG("immutable a:");
	const int a = 5; // immutable data
	LOG(a);

	LOG("heap allocated b:");
	int* b = new int; // heap allocation of a ptr
	*b = 6;
	LOG(*b);

	b = (int*) & a;
	*b = 9;
	LOG(*b);
	LOG(a);

	delete b;

	/* 
	Let's analyze the code step by step:

	- const int a = 5; declares a constant integer variable a with an initial value of 5.
	- int* b = new int; dynamically allocates memory on the heap for an integer and assigns its address to the pointer variable b.
	- *b = 6; sets the value pointed to by b (the dynamically allocated integer) to 6.
	- b = (int*) &a; makes b point to the address of the constant integer a. This is not safe and could lead to undefined behavior.
	- *b = 9; attempts to modify the value at the location pointed to by b, which is the constant integer a. Modifying a const variable is undefined behavior.
	- LOG(*b); prints the value pointed to by b.
	- LOG(a); prints the value of the constant integer a.

	Now, let's see what happens:

	The output for the first LOG(a); will be 5 since a is an immutable constant with an initial value of 5.
	The output for LOG(*b); will be 9 since b is pointing to the address of a after the assignment b = (int*) &a;, and *b = 9; modifies the value at that location.
	The output for the second LOG(a); will be 9 because the value of a has been modified indirectly through the pointer b.

	Note: Modifying a constant variable like this is undefined behavior and should be avoided in real-world code. The behavior of the program is not guaranteed and may vary depending on the compiler and platform.
	*/
	/*--------------------------------------------------------------------------------------------------------------------------*/

	int* c = nullptr; // delete a pointer

	/* Dereferencing a null pointer leads to undefined behavior, as there is no valid memory associated with the null pointer. */
	/* the only valid way to create an int pointer is to allocate it on the heap, as in */
	int* d = new int;
	*d = 5;
	delete d;

	// int ptr in stack
	int g = 5;
	int* h = &g;
	*h = 9;



	/*const pointers */

	const int* e = new int; // you can not modify the contents the memory that the ptr points to
	int* const f = new int; // you can not change the ptr value(mem address) (not '&ptr'; the value itself (mem address))
	/* e.g. -> */
	// *e = 5; // disallowed
	e = &a0;
	*f = 6; //allowed
	// f = &a0; // disallowed
	// f = nullptr; // disallowed

	delete e;
	delete f;


	return 0;
}



/* examples */
class Entity
{
private:
	int* m_X, *m_Y; // ptr, ptr
	int* a, b, *c; // ptr, int, ptr
	/* the 'mutable' keyword */
	mutable int x; // allow const methods modify the variables/members marked as 'mutable'

public:
	// first const: the contents of the ptr cannot be modified
	// second const: the contents of the ptr (the data that it points to) cannot be modified
	// third const: the method promises not to modify the state of the class obj
	const int* const GetX_example() const
	{
		return m_X;
	}

	int*  GetX() const
	{
		x = 4;
		return m_X;
	}
};


/* the use of const methods */

/* We want to pass in the referenced Entity instead of 'Entity e' because we donot want to create a copy of our class 
   That will result in performance hits */
/* writing 'const Entity& e' will prevent us from changing the state of the Entity obj */
void PrintEntity(const Entity& e)
{
	LOG(e.GetX());
}