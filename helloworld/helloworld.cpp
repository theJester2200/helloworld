#include <iostream>

int addnums()
{
    //initialise numbers
    int num1{ 0 };
    int num2{ 0 };

    std::cout << "please enter a number: ";
    std::cin >> num1;

    std::cout << "please enter a second number: ";
    std::cin >> num2;

    return num1 + num2;
}

int main()
{
    std::cout << "Hello World!\n";

    int total{ 0 };

    //input numbers
    total = addnums();

    //output total
    std::cout << "the total of your two numbers is: " << total;

    return 0;
}


