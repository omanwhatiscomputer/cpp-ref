
class Entity
{
public:
	float X, Y;


	Entity(float x, float y)
	{
		X = x;
		Y = y;
	}
};

class Player : public Entity /* player inherits ENTITY */
{

};

int main12()
{

	Entity e(10.0f, 5.0f);
	return 0;
}