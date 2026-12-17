#include <cmath>
#include <stdexcept>
#include "../include/optionpricer/black_scholes.hpp"

double normalCdf(double x) {
	return 0.5 * std::erfc(-x / std::sqrt(2.0));
}

double blackScholesCall(double spot, double strike, double timeToExpiry, double rate, double volatility) {
	if (spot <= 0 || strike <= 0 || timeToExpiry <= 0 || volatility <= 0) {
		throw std::invalid_argument("spot, strike, time and volatility must be positive");
	}
	double d1 = (std::log(spot / strike) + (rate + std::pow(volatility, 2) / 2) * timeToExpiry) / (volatility * std::sqrt(timeToExpiry));
	double d2 = d1 - volatility * std::sqrt(timeToExpiry);
	return spot * normalCdf(d1) - strike * std::exp(-rate * timeToExpiry) * normalCdf(d2);
}

double blackScholesPut(double spot, double strike, double timeToExpiry, double rate, double volatility) {
	double d1 = (std::log(spot / strike) + (rate + std::pow(volatility, 2) / 2) * timeToExpiry) / (volatility * std::sqrt(timeToExpiry));
	double d2 = d1 - volatility * std::sqrt(timeToExpiry);
	return strike * std::exp(-rate * timeToExpiry) * normalCdf(-d2) - spot * normalCdf(-d1);
}