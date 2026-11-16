#include "astro/matrix33.hpp"
#include "astro/vector3.hpp"
#include <iostream>
#include <cmath>

int main() {
    // 90 degrees in radians
    double angle = 3.1415926535 / 2.0;

    astro::Matrix33 R = astro::Matrix33::rotationZ(angle);
    astro::Vector3 v(1.0, 0.0, 0.0);

    astro::Vector3 result = R * v;

    std::cout << "After 90 degree rotation around Z:" << std::endl;
    result.print();

    return 0;
}	 
