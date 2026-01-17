#include "Point2D.h"
#include <iostream>

namespace Math {
    namespace Geometry {

        Point2D::Point2D(double x, double y) : x(x), y(y) {}

        void Point2D::print() const {
            std::cout << "Point2D(" << x << ", " << y << ")" << std::endl;
        }

    }
}
