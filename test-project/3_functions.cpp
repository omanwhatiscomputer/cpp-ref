/* inline functions :: faster */

inline int sum(int a, int b)
{
	return (a + b);
}

/* Best practices: 
   We commonly break up  functions to declarations and definitions.
   We store the function declarations in a header file.
   We store their correspomding definitions in the translation units (cpp files). */
