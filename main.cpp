#include <cmath>
#include <iostream>

double normalCdf(double x) {
	return 0.5 * std::erfc(-x / std::sqrt(2.0));
}

double blackScholesCall(double S, double K, double T, double r, double sigma) {
	double d1 = ( std::log(S / K) + (r + std::pow(sigma, 2) / 2) * T ) / (sigma * std::sqrt(T));
	double d2 = d1 - sigma * std::sqrt(T);
	return S * normalCdf(d1) - K * std::exp(-r * T) * normalCdf(d2);
}

int main() {
	std::cout << "Normal Cdf call w/ x = 0.0\t " << "Expect 0.5.\t" <<  "Getting: " << normalCdf(0.0) << "\n";
	std::cout << "Normal Cdf call w/ x = 1.96\t " << "Expect 0.975\t" << "Getting: " << normalCdf(1.96) << "\n";
	std::cout << "Normal Cdf call w/ x = -1.96\t " << "Expect 0.025\t" << "Getting: " << normalCdf(-1.96) << "\n";
	
	std::cout << "\n";
	std::cout << "Black Scholes Call w/ S = 100, K = 100, T = 0.5, R = 0.05, Sigma = 0.2.\n";
	std::cout << "Expect 6.89\t Getting :" <<blackScholesCall(100, 100, 0.5, 0.05, 0.2) << "\n";
	return 0;
}