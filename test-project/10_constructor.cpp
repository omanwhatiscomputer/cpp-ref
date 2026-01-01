/* Always initialize all primitive types to zero 'memset' */

class Entity
{
public:
	float X, Y;

	Entity() = delete; /* remove default constructor */
	Entity(float x, float y)
	{
		X = x;
		Y = y;
	}
	static void print() 
	{

	}
};

int main10()
{
	Entity::print();
	Entity e(10.0f, 5.0f);  /* another way of initializing class objects with constructors */
	return 0;
}