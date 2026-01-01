/*
* Only include the least frequently chnaging files in your list of precompiled headers
* Mostly used for external dependencies.
* Allows you to access all the content of that dep. from any file w/o having to include it manually
* May potentially compromise the the code's readability !!
* Stuff that makes sense to include in precompiled header file - {sdl, strings, stdio, ...}
* 
* 
* A header file with a lot of include statements -> lets call it pch.h
*	Project "uses" precompiled headers
*	The random cpp file that uses the pch.h, "creates" the precompiled headers 
*/

// Timing trick ->
// in console, type
//		$ time g++ -std=c++11 main.cpp