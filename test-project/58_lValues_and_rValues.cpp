/*
* Two different types of data
* simply put, lvalues are values that are often in the left hand side of the assignment operator (has a location/storage)
*			  whereas, rvalues are ALWAYS on the right hand side of the assignment operator(given its a non variable). (has no storage /location)
* 
*		e.g. int i = 10; // lvalue = rvalue
*			 int a = i; // lvalue = lvalue
* 
* Note: You cannot take an l-value reference from an r-value
*		But const references can take both, l-values and r-values
* 
* l-value reference -> std::string& s -> we cant pass in an r-value; only takes l-values
* r-value reference -> std::string&& s -> we cant pass in an l-value; only takes r-values
* 
* Hence: to summarize:
* 
*	- reference: l values
*	- const reference: l and r values
*	- double reference: r values
*	- const double reference: r values
*
* -------------------------------------------
* usecases: e.g. with rvalue references we can detect temporary values and do stuff with them; move semantics; (everything related to optimizations!!!)
* 
* 
*/

#include <iostream>



int& getValue() 
{
	static int value = 10;
	return value;
}

void setValue(int x){}
void setValueRef(int& x) {}
void setConstValueRef(const int& x) {}

void printStuffLR(const std::string& s){}
void printStuffL(std::string& s) {}
void printStuffR(std::string&& s) {}
void printStuff(const std::string&& s) {}


int main58()
{
	// Example 1
	int i = getValue(); // lvalue = lvalue
	getValue() = 6; // lvalue = lvalue


	// Example 2
	int j = 10;
	setValue(j); // function call w/ lvalue
	setValue(100); // function call w/ rvalue

	setValueRef(j);
	// setValueRef(100); // ERROR - the arg must be an l-value
	setConstValueRef(100); // a special case: if it has const and ref then it will take r-values.
	setConstValueRef(j); // and the usual l-values too.


	// Example 3
	// For all three lines below: l-value(LHS) = r-value(RHS)
	std::string fname = "Yi";
	std::string lname = "Ye";
	std::string fullName = fname + lname;
	/*---------------------------------------------*/

	// Example 4
	// takes in both l & r values : const reference
	printStuffLR("ss");
	printStuffLR(fname);

	// takes in l-values only : reference
	//printStuffL("ss"); //ERROR!
	printStuffL(fname);

	// takes in r-values only : double reference and const double reference
	printStuffR("ss");
	//printStuffR(fname); //ERROR!

	printStuff("ss");
	//printStuff(fname); // ERROR!

	return 0;
}

