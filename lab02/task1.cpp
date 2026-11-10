
#include <iostream>

int square(int n) {
    return n * n;
}

int main() {
    int first = 0;
    int second = 0;
    std::cout << "Enter two integers: ";
    std::cin >> first >> second;

    int sum = first + second;
    std::cout << "Sum = " << sum << '\n';
    std::cout << "Square of sum = " << square(sum) << '\n';
    std::cout << "Average = " << sum / 2 << '\n';

    return 0;
}
