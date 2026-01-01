/* Usually, a variable can be stored in one of two places: a stack or a heap */

int main2()
{
	/* FOR INTEGERS */
	int a; /* 4 bytes or 32 bits :: can store numbers or characters (but cout treats it like a number) */
	unsigned int b; /* 4 bytes or 32 bits :: can store numbers or characters (but cout treats it like a number) */
	char c; /* 1 byte or 8 bits :: can store characters or numbers (but cout treats it like a character) */
	short d; /* 2 bytes or 16 bits :: can store numbers or characters (but cout treats it like a number) */
	long e; /* 4 bytes or 32 bits :: can store numbers or characters (but cout treats it like a number) */
	long long f; /* 8 bytes or 64 bits :: can store numbers or characters (but cout treats it like a number) */
	 
	/* FOR DECIMALS */
	float g = 1.0f; /* 4 bytes or 32 bits */
	double h = 1.0; /* 8 bytes or 64 bits */

	/* BOOLEAN */
	bool i; /* 1 byte or 8 bits */

	/* check the size of a datatype */
	int size = sizeof(int); /* sizeof(datatype) */

	return 0;
}