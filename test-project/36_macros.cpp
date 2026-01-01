/* Preprocessor macros:
   using the c++ preprocessor to macrofy certain operations */

/* use cases : defione logging systems as macros */

#include <iostream>

#define LOG(x) std::cout << x << std::endl /* example macro */

/* use preprocessor and macros to manipulate the code */

/* mostly used for debugging purposes */

#if 0
#define x 5
#endif

/* logging in release & debug mode :: watch the video on macros */
#ifdef DEBUG==1
# define LOG(x) std::cout << x << std::endl
#elif defined(RELEASE)
#define LOG(x)
#endif
