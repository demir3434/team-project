#include "loginov.h"
#include <cmath>
// Объем куба со сторонами a
double cubeVolume(double a) {
	return a * a * a;
}

// Площадь поверхности куба со сторонами a
double cubeSurface(double a) {
	return 6 * a * a;
}
// Длина диагонали куба со сторонами a
double cubeDiagonal(double a) {
	return a * sqrt(3);
}