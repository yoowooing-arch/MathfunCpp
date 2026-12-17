#include <iostream>

int main()
{

    int user_num;
    double user_num2 = user_num;

    std::cout << "Enter number you want to check: ";
    std::cin >> user_num;

    if (user_num % 2 == 0)
    {
        std::cout << user_num << " is even" << std::endl;
    }
    else if (user_num % 2 == 1)
    {
        std::cout << user_num << " is odd" << std::endl;
    }
    else
    {
        std::cout << user_num << " is neither of them" << std::endl;
    }

    return 0;
}