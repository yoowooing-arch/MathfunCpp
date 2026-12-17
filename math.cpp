#include <iostream>

int main()
{

    int user_input;
    double user_input2 = user_input;

    std::cout << "Enter number: ";
    std::cin >> user_input;
    for (int i = 1; i <= 10; i++)
    {
        std::cout << user_input << "*" << i << "=" << user_input * i << std::endl;
    }

    return 0;
}