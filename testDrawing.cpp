#include <iostream>
#include "Drawing.h"

int main() {
    Drawing d;
    d.add_front(new Circle());
    d.add_front(new Square());
    d.add_back(new Rectangle());
    d.print_all();
    std::cout << "Area circulos: " << d.get_area_all_circles() << std::endl;
    d.move_squares(10, 10);
    std::cout << "Tras mover cuadrados:" << std::endl;
    d.print_all();
    return 0;
}
