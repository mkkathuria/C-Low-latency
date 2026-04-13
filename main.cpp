#include <iostream>
#include "smart_pointer.hpp"

int main()
{
    std::cout << "hello" << std::endl;
    UniquePtr<int> ptr(new int(5));
    std::cout << *ptr << std::endl;
}