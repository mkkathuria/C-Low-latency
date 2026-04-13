#include <iostream>

char func(std::string &s)
{
    return s[0];
}

int main()
{

    std::string s("mukul");
    func(s) = 'd';
    std::cout << s << std::endl;
    return 0;
}