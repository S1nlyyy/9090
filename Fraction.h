#ifndef FRACTION_H
#define FRACTION_H

namespace Math {
    namespace Algebra {

        class Fraction {
            int numerator;
            int denominator;

        public:
            Fraction(int n = 0, int d = 1);
            void print() const;
        };

    }
}

#endif
