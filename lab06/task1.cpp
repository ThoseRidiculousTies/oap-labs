#include <iostream>

int main() {
    int n = 0;
    int L = -20;
    int H = 10;
    std::cout << "The highest temperature is " << H << " C";
    std::cout << "The lowest temperature is " << L << " C";
    std::cout << "Enter n: ";
    for (int i = 0; i < 10; i++) {
        std::cin >> n;
        if (n < L) {
            std::cout << "below ";
        } else if (n > H) {
            std::cout << "above ";
        } else if (n >= L && n <= H) {
            std::cout << "in range ";
        }
    }

    return 0;
}
