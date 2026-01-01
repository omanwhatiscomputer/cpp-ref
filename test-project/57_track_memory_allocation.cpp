#include <iostream>
#include <string>
//#include <>


//void operator delete(void* memory) // default


/* Uncomment these two to run this file*/
//void* operator new(size_t size) 
//{
//	std::cout << "Allocating " << size << " bytes\n";
//	return malloc(size);
//}

//void operator delete(void* memory, size_t size) // overriding the above method signature
//
//{
//	std::cout << "Freeing " << size << " bytes\n";
//	free(memory);
//}

struct Object
{
	int x, y, z;
};

int main57()
{
	//
	Object* obj = new Object();
	delete obj;
	
	return 0;
}

/*-------------------------------------------------------------------------------*/
/*-------------------------YOUR OWN MEM. ALLOCATION TRACKER---------------------------*/
/*
struct AllocationMetrics
{
	uint32_t totalAllocated = 0;
	uint32_t totalFreed = 0;

	uint32_t CurrentUsage() { return totalAllocated - totalFreed; }
};

static AllocationMetrics s_AllocationMetrics;

void* operator new(size_t size)
{
	s_AllocationMetrics.totalAllocated += size;
	return malloc(size);
}

void operator delete(void* memory, size_t size)

{
	s_AllocationMetrics.totalFreed += size;
	free(memory);
}

static void printMemoryUsage()
{
	std::cout << "Memory Usage: " << s_AllocationMetrics.CurrentUsage() << " bytes\n";
}
*/