#include <iostream>
#include <stdexcept>
#include "Rectangle.h"

int main() {
    Rectangle r1;
    std::cout << "r1 = " << r1 << " | area=" << r1.area() << " per=" << r1.perimeter() << std::endl;
    Point2D v[4] = { Point2D(0,0), Point2D(4,0), Point2D(4,2), Point2D(0,2) };
    Rectangle r2("green", v);
    Rectangle r3 = r2;
    r3.translate(1, 1);
    std::cout << "r2 = " << r2 << std::endl;
    std::cout << "r3 = " << r3 << std::endl;
    r1 = r3;
    std::cout << "r1 = r3 -> " << r1 << std::endl;
    return 0;
}
