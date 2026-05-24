// LR.13.2.2.cpp
// Татарський Василь Петрович
// Лабораторна робота №13.2.2
// Головний файл проекту — функція main
// Варіант 26

#include <stdio.h>
#include <windows.h>

#include "macros.h"
#include "cosSum.h"
#include "triangle.h"
#include "printResult.h"

using namespace nsCosSum;
using namespace nsTriangle;
using namespace nsPrintResult;

#define SHOW_EQUILATERAL_DEMO

#ifndef UNIT_TEST

int main(void)
{
    double A, B, C, sum;
    char repeat;

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

#ifdef SHOW_EQUILATERAL_DEMO
    puts("--- Демо: рівносторонній трикутник (A=B=C=60) ---");
    puts("    (найбільше можливе значення суми косинусів = 3/2)");
    PRINT_COS("A", 60.0);
    PRINT_COS("B", 60.0);
    PRINT_COS("C", 60.0);
    PRINT_RESULT(cosSum(60.0, 60.0, 60.0));
    puts("");
#endif

    do
    {
        printf("Введіть кути трикутника A, B, C (у градусах): ");
        scanf_s("%lf %lf %lf", &A, &B, &C);

        if (!isTriangle(A, B, C))
        {
            printf("  Помилка: %.2f + %.2f + %.2f = %.2f != 180 градусів\n",
                A, B, C, A + B + C);
            puts("  Введені кути не утворюють трикутник. Спробуйте ще раз.\n");

            printf("Повторити? (y/n): ");
            while (getchar() != '\n');
            repeat = (char)getchar();
            puts("");
            continue;
        }

        sum = cosSum(A, B, C);
        printResult(A, B, C, sum);

#ifdef SHOW_EQUILATERAL_DEMO
        printTriangleType(A, B, C);
#endif

        printf("\nПовторити? (y/n): ");
        while (getchar() != '\n');
        repeat = (char)getchar();
        puts("");

    } while (repeat == 'y' || repeat == 'Y');

    puts("Кінець програми.");
    return 0;
}

#endif