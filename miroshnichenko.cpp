#include "miroshnichenko.h"
#include <cmath>

double boxVolume(double a, double b, double c) {
	return a * b * c;
}
double boxSurface(double a, double b, double c) {
	return 2 * (a * b + b * c + a * c);
}