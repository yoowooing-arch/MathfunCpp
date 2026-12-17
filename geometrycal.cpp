#include <iostream>
#include <cmath>

int main()
{
    double r;
    double h;
    const double pi = 3.14;

    std::cout << "Find the volume of cylinder.\n";

    std::cout << "Enter number for radius: ";
    std::cin >> r;

    std::cout << "Enter number for height: ";
    std::cin >> h;

    double v = pi * pow(r, 2) * h;

    std::cout << "Volume = " << v << "\n";

    return 0;
}
