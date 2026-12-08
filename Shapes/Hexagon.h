#pragma once
#include "Shape.h"

class Hexagon : public Shape {
private:
    double side;
public:
    Hexagon(std::string nam, std::string col, double side);
    void setSide(double side);
    double CalArea();
    void draw();
};
