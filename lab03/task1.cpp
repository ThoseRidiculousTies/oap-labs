
#include <iostream>
#include <cmath>

int main() {

    int a = 0;
    int b = 0;
    int c = 0;

    std::cout << "Enter your sides of the triangle: ";
    std::cin >> a >> b >> c;

    int p = a + b + c;
    double S = sqrt(p(p − a)(p − b)(p − c));
    double r = S / p;
    double R = abc / (4S);
    double h = 2S / a;

    std::cout << " | Your triangle perimeter is: " << p << " \n | Your triangle area is: " << S
              << " \n | Your triangle height is: " << h << " \n | Your inside " << r
              << " and outside " << R << " circle radius";

  return 0;

}
