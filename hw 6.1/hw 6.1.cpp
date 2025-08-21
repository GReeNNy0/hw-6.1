
#include <iostream>
#include "Math.h"

int main()
{
    double a{ 0 }, b{ 0 };
    int operation{ 0 };
    std::cout << "Enter first number: \n";
    std::cin >> a;

    std::cout << "Enter second number: \n";
    std::cin >> b;

    std::cout << "Select operation(1- sum, 2 - dif , 3 - mult, 4 - div, 5 - squring): \n";
    std::cin >> operation;
    
    switch (operation)
    {
        case 1:  
            std::cout << sum(a, b);
            break;
        case 2:
            std::cout << dif(a, b);
            break;
        case 3:
            std::cout << mult(a, b);
            break;
        case 4:
            std::cout << div(a, b);
            break;
        case 5:
            std::cout << squaring(a);
            break;
        default: 
            std::cout << "not correct";
    }
}

