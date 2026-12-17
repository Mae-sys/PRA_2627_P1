#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include <stdexcept>
#include "Point2D.h"

// clase abstracta base para todas las figuras
class Shape {
    protected:
        std::string color; // solo vale red, green o blue

    public:
        Shape();
        Shape(std::string color);
        virtual ~Shape() = default;

        std::string get_color() const;
        void set_color(std::string c);

        // metodos virtuales puros (= 0): obligan a definirlos en las hijas
        virtual double area() const = 0;
        virtual double perimeter() const = 0;
        virtual void translate(double incX, double incY) = 0;
        virtual void print() = 0;
};

#endif
