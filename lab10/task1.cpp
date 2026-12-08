#include <array>
#include <cctype>
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    constexpr int kMaxSize = 100;
    constexpr int kStopMarker = 999;

    std::array<int, kMaxSize> temps = {};
    int n = 0;

    while (true) {
        std::cin >> std::ws;
        if (std::cin.eof()) {
            break;
        }

        int t = 0;
        if (!(std::cin >> t)) {
            std::cout << "ERR: invalid integer token\n";
            return 1;
        }

        int next_char = std::cin.peek();
        if (next_char != EOF && !std::isspace(static_cast<unsigned char>(next_char))) {
            std::cout << "ERR: Fractional Or Invalid Token\n";
            return 1;
        }

        if (t == kStopMarker) {
            break;
        }

        if (t < -100 || t > 100) {
            std::cout << "ERR: Temperature OutOfRange\n";
            return 1;
        }

        if (n == kMaxSize) {
            std::cout << "ERR: MaxSizeExceeded\n";
            return 1;
        }

        temps[n] = t;
        n++;
    }

    if (n == 0) {
        std::cout << "No data\n";
        return 0;
    }

    double sum = 0.0;
    for (int i = 0; i < n; ++i) {
        sum += temps[i];
    }
    double avg = sum / n;

    int close = temps[0];
    double min_diff = std::abs(temps[0] - avg);

    for (int i = 1; i < n; ++i) {
        double diff = std::abs(temps[i] - avg);
        if (diff < min_diff) {
            min_diff = diff;
            close = temps[i];
        }
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "AVG = " << avg << ", Close = " << close << "\n";

    return 0;
}
