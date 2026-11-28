#include <iostream>

int main() {
    int a = -2;
    int b = 2;
    double h = 0.5;

    std::cout << "Enter the X in your function: ";
    int x = 0;
    for (int i = 0; i < 8; i++) {
        x = a + i * h;
        std::cout << "y = sqrt(x + 2) + x = " << (sqrt(x + 2) + x) << "(i = " << i << ") \n";
    }

    double y = sqrt(x + 2) + x;

    return 0;
}
