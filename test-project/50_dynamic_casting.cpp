/*
* Dynamic casting has an additional runtime cost. 
* Works the same as -> isInstanceOf().
* Stores runtime type information: RTTI
* 
* 
* 
* 
* 
* 
*/

#include <string>
#include <iostream>

class Entity {
public:
	virtual void randomFunction() {};
};

class Player : public Entity
{
public:

};

class Enemy : public Entity
{
public:

};

int main50()
{
	Player* player = new Player();
	Entity* actuallyEnemy = new Enemy();
	Entity* actuallyPlayer = player;

	Player* p0 = dynamic_cast<Player*>(actuallyEnemy); // it fails; crashes program
	Player* p1 = dynamic_cast<Player*>(actuallyPlayer); // success

	Player* p3 = static_cast<Player*>(actuallyEnemy); // unsafe
	Player* p4 = static_cast<Player*>(actuallyPlayer);

	int value = 5;

	Player* p5 = reinterpret_cast<Player*>(actuallyEnemy); // unsafe
	Player* p6 = reinterpret_cast<Player*>(actuallyPlayer); // unsafe
	Player* p7 = reinterpret_cast<Player*>(&value); // unsafe


	return 0;
}
/*
* static_cast performs a non-polymorphic cast, meaning it doesn't check the actual type of the object at runtime. dynamic cast is the opposite of this.
* The `static_cast<Player*>(actuallyEnemy)` will reinterpret the bits of the Enemy object as if it were a Player object, without any runtime type checking.
*/

/*
* static_cast:
*
*    Is a non-polymorphic cast, which means it doesn't perform any runtime type checking.
*    It performs a simple reinterpretation of the bits of the object being cast, without considering the actual type of the object.
*    It's faster than dynamic_cast because it doesn't involve any runtime overhead for type checking.
*    It can be used for non-polymorphic conversions, such as converting between numeric types or casting away constness.
*    When used for casting between unrelated types or types without an inheritance relationship, it can lead to undefined behavior if the cast is invalid.
*
* dynamic_cast:
*
*    Is a polymorphic cast, which means it performs runtime type checking.
*    It checks if the object being cast is actually an instance of the target type or a class derived from the target type.
*    If the cast is valid, it returns a non-null pointer to the target type. If the cast is invalid, it returns a null pointer.
*    It's slower than static_cast because it involves runtime overhead for type checking.
*    It can only be used with polymorphic types (classes with virtual functions).
*    It provides type safety by preventing invalid casts that could lead to undefined behavior.
*
* So, in a way, static_cast and dynamic_cast are opposites in terms of their approach to casting:
*
*    static_cast performs a simple reinterpretation of the bits without runtime type checking, which can lead to undefined behavior if used incorrectly.
*    dynamic_cast performs runtime type checking to ensure the cast is valid, providing type safety but with additional runtime overhead.
*
* The choice between static_cast and dynamic_cast depends on the specific requirements of your code. 
* If you're dealing with polymorphic types and need runtime type checking for safety, dynamic_cast is the preferred option.
* If you're working with non-polymorphic types or you're certain that the cast is valid, and you want to optimize for performance, static_cast can be used (but with caution).
* 
* reinterpret_cast:
*
*    No type checking: Like static_cast, reinterpret_cast performs no runtime type checking. It simply reinterprets the bits of the object as the target type.
*    Can cast between unrelated types: Unlike static_cast, which has some restrictions on the types it can cast between, reinterpret_cast can cast between any two types, 
*		even if they are completely unrelated.
*    Can cast between object and non-object types: reinterpret_cast can cast between object types (classes) and non-object types (like integers or pointers). 
*		This is not possible with static_cast or dynamic_cast.
*    Potentially undefined behavior: Because reinterpret_cast can perform arbitrary type reinterpretations, it can easily lead to undefined behavior if the cast is invalid or 
*		if the resulting object is used incorrectly.
*
*/