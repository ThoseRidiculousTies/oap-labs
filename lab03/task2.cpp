#include <iostream>

int main() {

    double a = 0;
    double b = 0;

    std::cout << " Enter your 2 numbers: ";
    std::cin >> a >> b;
    double s = ((a * a) * sin(b) + (b * b) * cos(a)) / (a + b);
    std::cout << " | Your S = " << s;

    return 0;
}
