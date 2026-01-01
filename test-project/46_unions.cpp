/*
Active Member

In C++ (but not C), a union has the concept of an active member. Specifically, whichever member of a union was the last one assigned to (or initialized) is the active member:

	union value {
	    long   i;
	    double f;
	    char   c;
	    char  *s;
	};

	value v;             // no active member
	v.i = 42;            // active member is 'i'
	v.c = 'a';           // active member is now 'c'

When the active member changes, the “lifetime” of the previously active member is said to have ended and the “lifetime” of the new active member is said to have begun.
---------------------------------------------------------------
case study: 

	uint32_t swap16of32( uint32_t n ) {
	  union {
		  uint32_t u32;
		  uint16_t u16[2];
	  } u = { n };

	  uint16_t const t16 = u.u16[0];   // OK in C; UB in C++
	  u.u16[0] = u.u16[1];
	  u.u16[1] = t16;
	  return u.u32;
	}

The expression u = { n }; in the provided code is an example of a compound literal in C. It is used to initialize a union variable u with the value of n.
In this case, the union u has two members: u32 of type uint32_t and u16 which is an array of two uint16_t values. By initializing u with { n }, the value of n is assigned to the u32 member of the union.
This initialization method is a convenient way to assign a value to the first member of a union without having to explicitly access the member name. It is essentially equivalent to writing u.u32 = n;.
The compound literal { n } is a C language feature and is not available in C++. In C++, you would need to initialize the union members explicitly, like u.u32 = n; or use a constructor if the union is a member of a class.

*/