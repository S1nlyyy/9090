#include "Point3D.h"
#include <iostream>

namespace Math {
    namespace Geometry {

        Point3D::Point3D(double x, double y, double z)
            : x(x), y(y), z(z) {
        }

        void Point3D::print() const {
            std::cout << "Point3D(" << x << ", " << y << ", " << z << ")" << std::endl;
        }

    }
}
