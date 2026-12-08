#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double kX = -0.5;
    const double kEps = 1e-6;
    const int kMaxTerms = 1000;

    int n = 0;
    double term = 1.0;

    double sum = term;
    int terms = 1;
    double bound = 0.0;

    while (true) {
        double nextTerm = term * kX / (n + 1.0);
        bound = std::fabs(nextTerm) / (1.0 - std::fabs(kX) / (n + 2.0));

        if (bound <= kEps) {
            break;
        }

        if (terms == kMaxTerms) {
            std::cerr << "ERR: kEps has not been touched in " << kMaxTerms << " turns.\n";
            return 2;
        }

        sum += nextTerm;
        term = nextTerm;
        terms++;
        n++;
    }

    std::cout << std::setprecision(12);
    std::cout << "sum = " << sum << "\n";
    std::cout << "terms = " << terms << "\n";
    std::cout << "bound = " << bound << "\n";

    return 0;
}
