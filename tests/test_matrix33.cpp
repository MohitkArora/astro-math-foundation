#include "astro/matrix33.hpp"
#include "astro/vector3.hpp"
#include <iostream>
#include <cmath>

int main() {
    // 90 degrees in radians
    double angle = 3.1415926535 / 2.0;

    astro::Matrix33 R = astro::Matrix33::rotationX(angle);
    astro::Vector3 v(0.0, 1.0, 0.0);   // pointing up (Y)

    astro::Vector3 result = R * v;

    std::cout << "After 90 degree rotation around X:" << std::endl;
    result.print();

    return 0;
}	 
