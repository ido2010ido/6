#include "Pentagon.h"
#include "MathUtils.h"
#include "ShapeException.h"

Pentagon::Pentagon(std::string nam, std::string col, double side) : Shape(nam, col) {
    setSide(side);
}

void Pentagon::setSide(double side) {
    if (side < 0)
        throw ShapeException();
    this->side = side;
}

double Pentagon::CalArea() {
    return MathUtils::CalPentagonArea(side);
}

void Pentagon::draw() {
    std::cout << getName() << std::endl << getColor() << std::endl;
    std::cout << "Side is " << side << std::endl;
    std::cout << "Area is " << CalArea() << std::endl;
    std::cout << "Perimeter is " << 5 * side << std::endl;
}
