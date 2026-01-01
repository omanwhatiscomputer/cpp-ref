/* smart pointers are a wrapper around a raw pointer -  
   Automates the process of creation and deletion of 
   variables and objects on the heap -> automatic memory management*/


/* 1. unique smart pointer : a scoped pointer similar to 
							 stack allocation but you cant 
							 copy the unique pointer - heap 
							 allocated object/variable that 
							 acts as a stack allocated object/variable 
							 but with only a single unique pointer tied to it. (for standard use only)
	
   2. shared smart pointer : uses "reference counting" - counts how many references you 
														 have to that pointer. As soon as the reference
														 count reaches zero, the memory is released. The
														 references get deleted once the scope dies 
														 (increases the ref count when shared)
														 
   3. Weak smart pointer : similar to shared ptr but it does not increase the ref count*/

#include <iostream>
#include <string>
#include <memory> // smart pointer implementation

class Entity
{
public:
	Entity()
	{

	}
	~Entity()
	{

	}
};

int main28()
{
	{
		// in unique pointer
		std::unique_ptr<Entity> entity = std::make_unique<Entity>(); // the copy constructor and copy assignment operator are deleted
		// std::unique_ptr<Entity> e0 = entity; // hence this is not allowed

		// another way of instantiating it (although not preferred: not exception safe)
		std::unique_ptr<Entity> e1(new Entity);

		/* notes: exception safety */
	}



	// shared pointer
	{
		std::shared_ptr<Entity> e2;
		{
			std::shared_ptr<Entity> sharedEntity = std::make_shared<Entity>();
			e2 = sharedEntity; // this increases the ref count

			std::shared_ptr<Entity> sharedEntity2(new Entity()); // DONOT WRITE THIS CODE: creates an additional obj (due to the 'new' keyword); wastes perf/memory
		}
	} // the memory gets freed after this scope


	// a weak pointer (used with shared pointers)
	{
		std::shared_ptr<Entity> e2;
		{
			std::shared_ptr<Entity> sharedEntity = std::make_shared<Entity>();
			std::weak_ptr<Entity> weakEntity = sharedEntity; // this doesn't increase the ref count. it doesnot get considered when releasing the memory after ref count hits 0;
		}
	} // the memory gets freed after this scope

	return 0;
}

/* notes : unique pointer "1st preference"
		   shared pointer "2nd preference" -> more overhead	
		   make_shared is faster than (new shared)*/