#include <iostream>

int main()
{
    std::cout << "Hello World!\n";

    //initialise numbers
    int num1{ 0 };
    int num2{ 0 };

    //input numbers
    std::cout << "please enter a number: ";
    std::cin >> num1;
    std::cout << "please enter a second number: ";
    std::cin >> num2;

    //output total
    std::cout << "the total of your two numbers is: " << num1 + num2;

    return 0;
}
