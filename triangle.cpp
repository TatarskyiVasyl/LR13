#include "macros.h"
#include "triangle.h"

int nsTriangle::isTriangle(double A, double B, double C)
{
    return IS_TRIANGLE(A, B, C);
}

int nsTriangle::checkInequality(double A, double B, double C)
{
    return CHECK_INEQ(COS_SUM(A, B, C));
}