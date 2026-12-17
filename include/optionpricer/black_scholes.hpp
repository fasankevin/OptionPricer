#pragma once

double normalCdf(double x);

double blackScholesCall(double spot, double strike, double timeToExpiry, double rate, double volatility);

double blackScholesPut(double spot, double strike, double timeToExpiry, double rate, double volatility);
