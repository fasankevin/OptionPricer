#include <iostream>
#include "../include/optionpricer/black_scholes.hpp"

int main() {
	std::cout << "Normal Cdf call w/ x = 0.0\t " << "Expect 0.5.\t" <<  "Getting: " << normalCdf(0.0) << "\n";
	std::cout << "Normal Cdf call w/ x = 1.96\t " << "Expect 0.975\t" << "Getting: " << normalCdf(1.96) << "\n";
	std::cout << "Normal Cdf call w/ x = -1.96\t " << "Expect 0.025\t" << "Getting: " << normalCdf(-1.96) << "\n";
	
	std::cout << "\n";
	std::cout << "Black Scholes Call w/ S = 100, K = 100, T = 0.5, R = 0.05, Sigma = 0.2.\n";
	std::cout << "Expect 6.89\t Getting :" << blackScholesCall(100, 100, 0.5, 0.05, 0.2) << "\n";

	std::cout << "\n";
	std::cout << "Black Scholes Put w/ S = 100, K = 100, T = 0.5, R = 0.05, Sigma = 0.2.\n";
	std::cout << "Expect 4.419\t Getting :" << blackScholesPut(100, 100, 0.5, 0.05, 0.2) << "\n";
	
	std::cout << "\n";
	std::cout << "Parity Check\n";
	std::cout << std::boolalpha << blackScholesCall(100, 100, 0.5, 0.05, 0.2) << " - " << blackScholesPut(100, 100, 0.5, 0.05, 0.2) << " == Spot - Strike * e(-rate * timeToExpiry) "
		<< (std::abs((blackScholesCall(100, 100, 0.5, 0.05, 0.2) - blackScholesPut(100, 100, 0.5, 0.05, 0.2)) - (100 - 100 * std::exp(-0.05 * 0.5))) < 1e-9) << "\n";

	try {
		blackScholesCall(-100, -500, 0, 0, 1);
	}
	catch (std::invalid_argument err) {
		std::cout << "\n" << err.what() << "\n";
	}
	return 0;
}