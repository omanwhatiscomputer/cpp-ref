

#include <iostream>
#include <string>

class Entity;
void PrintEntity1(Entity* e);
void PrintEntity2(const Entity& e);

class Entity
{
public:
	int x, y;

	Entity(): x(0), y(0){}

	Entity(int x, int y)

		/* inside a constructor */
	{
		Entity* const e0 = this; // the dtype of 'this' -> immutable ptr
		Entity* e1 = this; // typically

		e0->x = x;
		e0->y = y;

		/* or */

		this->x = x; // this is a lot cleaner
		(*this).y = y; // than the others 


		/*----------------*/
		Entity& e2 = *this;
		PrintEntity1(this);
		PrintEntity2(*this);
	}

	// inside a const function
	int getX() const
	{
		const Entity* e3 = this; // immutable obj 'this'
		return x;
	}
};

/* other usecases */
void PrintEntity1(Entity* e)
{
	// print
}

void PrintEntity2(const Entity& e)
{
	// print
}