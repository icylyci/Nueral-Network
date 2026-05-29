#include <math.h>
#include "network.h"

double sigmoid(double x) {
	return 1.0 / (1.0 + exp(-x));
}

double sigmoid_derivative(double x) {
	return x * (1.0 - x);
}

double mse(double target, double output){
	double diff = target - output;
	return 0.5 * diff * diff;
}

