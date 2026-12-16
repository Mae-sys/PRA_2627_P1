#include <iostream>
#include "Square.h"

int main() {
    Square s1;
    std::cout << "s1 = " << s1 << " | area=" << s1.area() << " per=" << s1.perimeter() << std::endl;
    Point2D v[4] = { Point2D(0,0), Point2D(2,0), Point2D(2,2), Point2D(0,2) };
    Square s2("blue", v);
    s2.translate(1, -1);
    s2.print();
    return 0;
}
