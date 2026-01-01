/* an alternative to dereferencing a pointer to access a class's members/methods */

/* overloading arrow operator */



class Entity
{
private:
	int x;
public:
	void printObj() const {  }
};

class ScopedPtr
{
private:
	Entity* m_Obj;
public:
	ScopedPtr(Entity* ent) : m_Obj(ent) {  }

	~ScopedPtr()
	{
		delete m_Obj;
	}
	
	Entity* getObj() { return m_Obj; }

	// operator overloading
	Entity* operator->()
	{
		return getObj();
	}

	const Entity* operator->() const
	{
		return m_Obj;
	}
};



int main30a()
{
	
	ScopedPtr ent = new Entity();
	ent->printObj();

	/*----------------------------*/

	// const Entity* e2 = new Entity();
	const ScopedPtr e2 = new Entity(); // same as the line above
	ent->printObj();

	

	
	return 0;
}

/* const methods can only call other const methods */