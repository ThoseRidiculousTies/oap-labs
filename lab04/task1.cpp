#include <windows.h>
#include <cmath>
#include <iostream>

int main() {
    SetConsoleOutputCP(65001);

    int a = 0;
    int b = 0;
    int c = 0;

    std::cout << "Enter your numbers: ";
    std::cin >> a >> b >> c;
    int D = (b * b) - (4 * a * c);

    std::cout << " | Here is your formula: " << a << " * x^2 + " << b << " * x + " << c
              << " = 0; And D = " << D << " so your formula has...";

    if (D < 0) {
        std::cout << " | No answer.";
    } else if (D == 0) {
        std::cout << " | x = " << (-b / (2 * a));
    } else {
        double x1 = (((0 - b) + sqrt(D)) / (2 * a));
        double x2 = (((0 - b) - sqrt(D)) / (2 * a));
        std::cout << " | x(1) = " << x1 << " | x(2) = " << x2 << ";";
    }

    return 0;
}
