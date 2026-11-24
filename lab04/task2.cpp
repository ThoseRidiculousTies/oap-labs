
#include <iostream>
#include <cmath>

int main() {

	double x = 0;
	int a = 0;
	int b = 2;
	std::cout << "Enter your X value: ";
	std::cin >> x;
	double f1 = sin(x) + 1;
	double f2 = log(x + 1);
	double f3 = pow(x, 2) - 9;


	if (x < a) {
		std::cout << " | Here is your answer to sin(x) + 1 = " << f1 << "; y = " << f1;
	}
	else if (x >= a && x <= b) {
		std::cout << " | Here is your answer to ln(x + 1) = " << f2 << "; y = " << f2;
	}
	else if (x > b) {
		std::cout << " | Here is your answer to x^2 - 9 = " << f3 << "; y = " << f3;
	}

	return 0;
}
