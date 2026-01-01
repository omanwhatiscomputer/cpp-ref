#include <array>
#include <iostream>

/* Similar to primitive cpp arrays. 
   This library is always recommended over the latter. */


template<typename T, size_t N>
void printArray(std::array<T, N> a)
{
    for (auto& i : a)
    {
        std::cout << i << '\n';
    }
}

int main32c()
{
    std::array<int, 3> intArray{ 1, 2, 3 };
    std::array<double, 2> doubleArray{ 2.3, 5.5 };
    std::cout << "Printing Int Array" << '\n';
    printArray(intArray);
    std::cout << "Printing Double Array" << '\n';
    printArray(doubleArray);

    return 0;
}