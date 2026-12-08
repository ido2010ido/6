#pragma once
#include "Shape.h"
#include "Quadrilateral.h"
#include <iostream>

class rectangle : public Quadrilateral {
public:
	void draw();
	using Quadrilateral::CalArea;
	double CalArea(double, double);
	bool isSquare(int, int);
	//bool getisSquare();
	rectangle(std::string, std::string, int, int);


private:


};