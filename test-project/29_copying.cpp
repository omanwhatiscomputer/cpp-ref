/* unnecessary copying wastes performance */

#include <iostream>
#include <string>


struct Vector2
{
	float x, y;
};


int main29a()
{
	/* copying variables */
	int a = 2;
	int b = a; // a and b are two different memory addresses
	b = 5; // a will remain 2;

	/*----------------------------------------------------*/

	/* copying objects */
	Vector2 c = { 2, 3 };
	Vector2 d = c; // creates a new copy of the object
	d.x = -69.0f; // wont change obj 'c'. 'd' is a completely new obj

	/*-----------------------------------------------------*/

	/* copying pointers */
	Vector2* e = new Vector2();
	Vector2* f = e; // two pointers pointing to the same memory address
	f->x = 5; // changing e is the same as changing f
	f++; // the e pointer will remain intact

	/*----------------------------------------------------*/

	/* to avoid copying we use references '&' - aliases */


	return 0;
}