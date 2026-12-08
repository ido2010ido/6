#include "Shape.h"
#include "Circle.h"
#include "Quadrilateral.h"
#include "Rectangle.h"
#include "Parallelogram.h"
#include "ShapeException.h"
#include <string>
#include <iostream>
#include <limits>
#include <cctype>
#include <cstdio>
#include "InputException.h"
#include "Pentagon.h"
#include "Hexagon.h"

// Make sure the whole number was entered correctly.
void checkNumber()
{
    if (std::cin.fail())
        throw InputException();
    if (std::cin.eof())
        return;
    int next = std::cin.peek();
    if (next != EOF && !std::isspace(next))
        throw InputException();
}

int main()
{
	std::string nam, col; double rad = 0, ang = 0, ang2 = 180; int height = 0, width = 0;
	Circle circ(col, nam, rad);
	Quadrilateral quad(nam, col, width, height);
	rectangle rec(nam, col, width, height);
	Parallelogram para(nam, col, width, height, ang, ang2);

	Pentagon pent(nam, col, 0);
    Hexagon hex(nam, col, 0);
    double side = 0;
    Shape *ptrcirc = &circ;
	Shape *ptrquad = &quad;
	Shape *ptrrec = &rec;
	Shape *ptrpara = &para;


	
	std::cout << "Enter information for your objects" << std::endl;
	std::string shapetype;
	char x = 'y';
	while (x != 'x') {
		std::cout << "which shape would you like to work with?.. \nc=circle, q = quadrilateral, r = rectangle, p = parallelogram, f = pentagon, h = hexagon" << std::endl;
		if (!(std::cin >> shapetype))
            break;
        if (shapetype.size() > 1) {
            std::cout << "Warning – Don’t try to build more than one shape at once" << std::endl;
            continue;
        }
try
		{

			switch (shapetype[0]) {
			case 'c':
				std::cout << "enter color, name,  rad for circle" << std::endl;
				std::cin >> col >> nam;
                std::cin >> rad;
                checkNumber();
				circ.setColor(col);
				circ.setName(nam);
				circ.setRad(rad);
				ptrcirc->draw();
				break;
			case 'q':
				std::cout << "enter name, color, height, width" << std::endl;
				std::cin >> nam >> col;
                std::cin >> height;
                checkNumber();
                std::cin >> width;
                checkNumber();
				quad.setName(nam);
				quad.setColor(col);
				quad.setHeight(height);
				quad.setWidth(width);
				ptrquad->draw();
				break;
			case 'r':
				std::cout << "enter name, color, height, width" << std::endl;
				std::cin >> nam >> col;
                std::cin >> height;
                checkNumber();
                std::cin >> width;
                checkNumber();
				rec.setName(nam);
				rec.setColor(col);
				rec.setHeight(height);
				rec.setWidth(width);
				ptrrec->draw();
				break;
			case 'p':
				std::cout << "enter name, color, height, width, 2 angles" << std::endl;
				std::cin >> nam >> col;
                std::cin >> height;
                checkNumber();
                std::cin >> width;
                checkNumber();
                std::cin >> ang;
                checkNumber();
                std::cin >> ang2;
                checkNumber();
				para.setName(nam);
				para.setColor(col);
				para.setHeight(height);
				para.setWidth(width);
				para.setAngle(ang, ang2);
				ptrpara->draw();
                break;
            case 'f':
                std::cout << "enter name, color, side" << std::endl;
                std::cin >> nam >> col;
                std::cin >> side;
                checkNumber();
                pent.setName(nam);
                pent.setColor(col);
                pent.setSide(side);
                pent.draw();
                break;
            case 'h':
                std::cout << "enter name, color, side" << std::endl;
                std::cin >> nam >> col;
                std::cin >> side;
                checkNumber();
                hex.setName(nam);
                hex.setColor(col);
                hex.setSide(side);
                hex.draw();
                break;

			default:
				std::cout << "you have entered an invalid letter, please re-enter" << std::endl;
				break;
			}
			std::cout << "would you like to add more object press any key if not press x" << std::endl;
			if (!(std::cin >> x))
                break;
		}
		catch (const InputException& e)
        {
            std::cout << e.what() << std::endl;
            if (std::cin.eof())
                break;
            // Clear the bad input before reading again.
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        catch (const std::exception& e)
		{			
			std::cout << e.what() << std::endl;
		}
		catch (...)
		{
			printf("caught a bad exception. continuing as usual\n");
		}
	}



		
		return 0;
	
}