#include <iostream>

int main() {
    int a = 3;
    int b = 1;
    int c = 4;

    int n = 0;
    std::cout << "Enter the value of N: ";
    std::cin >> n;

    if (n == 0) {
        std::cout << "ERROR: N == 0";
        return;
    }
    else if (n > 20) {
        std::cout << "ERROR: N > 20";
        return;
    }

    for (double i = 0; i < n; i++) {
        std::cout << " | (3 * i + 1) / (i + 4) = " << (3 * i + 1) / (i + 4) << "\n";
    }

    return 0;
}
