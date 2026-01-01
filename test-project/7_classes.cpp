/* Class: Group data and functionality together 
   A class is private by default.
   Avoid using inheritence with structs.
   Differences: Class vs Sturct - (May be used interchangeably. The difference lies in their semantics)
		class: variables and methods are private by default.
		struct: variables and methods are public by default. */

#include <iostream>

#define LOG(x) std::cout << x << std::endl


class Player
{
	public:
		
		int x, y;
		int speed;

		Player(int v)
		{
			speed = v;
			x = 0;
			y = 0;
		}

		Player(int xi, int yi, int v); /* constructor declaration */
		Player() 
		{
			speed = 0;
			x = 0;
			y = 0;

		};

		void Move(int xa, int ya)
		{
			x += xa * speed;
			y += ya * speed;
		}
};

Player::Player(int xi, int yi, int v) /* constructor definition - can also be outside the class */
{
	speed = v;
	x = xi;
	y = yi;
}
static void bumpSpeed(Player* p, int newSpeed)
{
	p->speed += newSpeed;
}

int main6()
{
	Player p1 = Player(-5);
	p1.Move(1, -1);
	bumpSpeed(&p1, 5);

	Player p2;
	p2.x = 5;

	LOG(p1.speed);
	LOG(p2.x);

	std::cin.get();
	return 0;
}






























