#ifndef POINT2D_H
#define POINT2D_H

namespace Math {
    namespace Geometry {

        class Point2D {
            double x;
            double y;

        public:
            Point2D(double x = 0, double y = 0);
            void print() const;
        };

    }
}

#endif
