#include <iostream>

#define LOG(x) std::cout << x << std::endl

struct Vector3
{
	float x, y, z;
};


int main30b()
{
	/* WHAT'S THE USE OF THIS? */

	// we can use 'nullptr' instead of 0 as well
	/* '(int)   &( (Vector3*)0 ) -> x;' */
	int offset_x = (int)&((Vector3*)0)->x;
	int offset_y = (int)&((Vector3*)nullptr)->y;
	int offset_z = (int)&((Vector3*)0)->z;

	return 0;
}

/* NOTES: For anyone having trouble with the last part don't forget that The Cherno is using a 32bit system, 
   so size of a pointer is 4, because of that he can cast it to an int which has a size of 4 as well.
   If you have 64 bit system you'll need to cast it to a long or size_t (a more correct way in my opinion) type 
   because the size of your pointer is 8. */