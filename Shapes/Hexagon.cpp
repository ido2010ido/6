#include "Hexagon.h"
#include "MathUtils.h"
#include "ShapeException.h"

Hexagon::Hexagon(std::string nam, std::string col, double side) : Shape(nam, col) {
    setSide(side);
}

void Hexagon::setSide(double side) {
    if (side < 0)
        throw ShapeException();
    this->side = side;
}

double Hexagon::CalArea() {
    return MathUtils::CalHexagonArea(side);
}

void Hexagon::draw() {
    std::cout << getName() << std::endl << getColor() << std::endl;
    std::cout << "Side is " << side << std::endl;
    std::cout << "Area is " << CalArea() << std::endl;
    std::cout << "Perimeter is " << 6 * side << std::endl;
}
