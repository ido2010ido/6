#include "MathUtils.h"
#include <cmath>

double MathUtils::CalPentagonArea(double side) {
    return sqrt(5 * (5 + 2 * sqrt(5.0))) * side * side / 4;
}

double MathUtils::CalHexagonArea(double side) {
    return 3 * sqrt(3.0) * side * side / 2;
}
