/**
 * @file GeometryUtils.cpp
 * @brief Implements the geometry utility functions.
 */

#include "GeometryUtils.h"
#include <stdexcept>
#include <string>

using namespace std;

double calculateArea(double side)
{
    if (side <= 0)
    {
        throw invalid_argument("Square side must be positive: " + to_string(side));
    }
    return side * side;
}

double calculateArea(double length, double width)
{
    if (length <= 0 || width <= 0)
    {
        throw invalid_argument("Rectangle dimensions must be positive: " +
                               to_string(length) + ", " + to_string(width));
    }
    return length * width;
}

double calculateCircleArea(double radius)
{
    if (radius <= 0)
    {
        throw invalid_argument("Circle radius must be positive: " +
                               to_string(radius));
    }
    const double PI = 3.1415926535;
    return PI * radius * radius;
}