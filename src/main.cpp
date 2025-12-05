#include <iostream>
//#include "math_utils.hpp"
#include <vector>

void generate_triangle()
{
    std::vector<int> data{1};   //defines a vector with a single element
    for(auto number : data)
    {
        std::cout << number << " ";
    }
    std::cout << "\n";
}

int main() 
{
    int x{42};
    generate_triangle();
    std::cout << "x: " << x << "\n";

    return 0;
}
