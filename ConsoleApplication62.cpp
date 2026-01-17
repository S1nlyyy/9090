#include <iostream>

#include "Fraction.h"
#include "Point2D.h"
#include "Point3D.h"

int main() {
    Math::Algebra::Fraction f(3, 4);
    f.print();

    Math::Geometry::Point2D p2(1.5, 2.5);
    p2.print();

    Math::Geometry::Point3D p3(3.1, 4.2, 5.3);
    p3.print();

    using Math::Algebra::Fraction;
    using Math::Geometry::Point2D;

    Fraction f2(5, 6);
    Point2D p(10, 20);

    f2.print();
    p.print();

    return 0;
}
