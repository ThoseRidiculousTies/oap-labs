
#include <iostream>

int square(int n) {
    return n * n;
}

int main() {
    int first = 0;
    int second = 0;
    int third = 0;
    std::cout << "Enter two integers: ";
    std::cin >> first >> second;

    int sum = first + second;
    int product = first * second;
    int difference = first - second;
    int quotient = first / second;
    int time = 0;
    std::cout << "Sum = " << sum << '\n';
    std::cout << "Difference = " << difference << '\n';
    std::cout << "Product = " << product << '\n';
    std::cout << "Quotient = " << quotient << '\n';
    std::cout << "Share of the Whole = " << (first - (quotient * second)) << '\n';
    std::cout << "Square of sum = " << square(sum) << '\n';
    std::cout << "Average = " << sum / 2 << '\n';
    std::cout << "\n | Enter your seconds: ";
    std::cin >> time;
    int minutes = time / 60;
    int hours = minutes / 60;
    int days = hours / 24;
    std::cout << "\n  | Separated numbers = " << days << " days : " << (hours - (days * 24)) << " hours : " << (minutes - (hours * 60)) << " minutes : " << (time - (minutes * 60)) << " seconds;";
    std::cout << "\n | Enter your third number: ";
    std::cin >> third;
    std::cout << "\n  | Your number squared = " << third * third << "; number cubed = " << third * third * third << "; and the addition of the squared number = " << (third + (third * third)) << ";";


    return 0;
}

