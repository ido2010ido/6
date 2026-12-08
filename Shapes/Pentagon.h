#pragma once
#include "Shape.h"

class Pentagon : public Shape {
private:
    double side;
public:
    Pentagon(std::string nam, std::string col, double side);
    void setSide(double side);
    double CalArea();
    void draw();
};
