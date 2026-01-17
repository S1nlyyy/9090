#include "Fraction.h"
#include <iostream>

namespace Math {
    namespace Algebra {

        Fraction::Fraction(int n, int d) {
            if (d == 0) d = 1;
            numerator = n;
            denominator = d;
        }

        void Fraction::print() const {
            std::cout << numerator << "/" << denominator << std::endl;
        }

    }
}
