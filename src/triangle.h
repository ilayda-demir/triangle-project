#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <string>

namespace tri{

    bool isInRange( double side);

    bool isItTriangle(double x, double y, double z);

    std::string triangleType(double x, double y, double z);
}

#endif