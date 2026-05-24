#include <stdio.h>
#include <math.h>
#include "macros.h"
#include "printResult.h"

void nsPrintResult::printResult(double A, double B, double C, double sum)
{
    puts("\n--- Обчислення ---");
    PRINT_COS("A", A);
    PRINT_COS("B", B);
    PRINT_COS("C", C);
    PRINT_RESULT(sum);
    printf("\n  Різниця (3/2 - сума) = %.6f\n", 1.5 - sum);
}

void nsPrintResult::printTriangleType(double A, double B, double C)
{
    printf("\n--- Тип трикутника ---\n");
    if (fabs(A - 90.0) < 1e-4 || fabs(B - 90.0) < 1e-4 || fabs(C - 90.0) < 1e-4)
        puts("  Прямокутний");
    else if (A > 90.0 || B > 90.0 || C > 90.0)
        puts("  Тупокутний");
    else
        puts("  Гостокутний");
}