#ifndef POINT3D_H
#define POINT3D_H

namespace Math {
    namespace Geometry {

        class Point3D {
            double x;
            double y;
            double z;

        public:
            Point3D(double x = 0, double y = 0, double z = 0);
            void print() const;
        };

    }
}

#endif
