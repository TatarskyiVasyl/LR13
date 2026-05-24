#include "macros.h"
#include "computeW.h"

double nsComputeW::computeW(double x, double y, double z)
{
    if (z > 1)
    {
        double term1 = SQR(x - z);
        double term2 = x - y;
        return MAX(term1, term2);
    }
    else
    {
        double term1 = x - y;
        double term2 = y - z;
        return MIN(term1, term2);
    }
}