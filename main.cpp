#include <cmath>
#include <iostream>

double normalCdf(double x) {
	return 0.5 * std::erfc(-x / std::sqrt(2.0));
}

int main() {
	std::cout << "Normal Cdf call w/ x = 0.0\t " << "Expect 0.5.\t" <<  "Getting: " << normalCdf(0.0) << "\n";
	std::cout << "Normal Cdf call w/ x = 1.96\t " << "Expect 0.975\t" << "Getting: " << normalCdf(1.96) << "\n";
	std::cout << "Normal Cdf call w/ x = -1.96\t " << "Expect 0.025\t" << "Getting: " << normalCdf(-1.96) << "\n";
	return 0;
}