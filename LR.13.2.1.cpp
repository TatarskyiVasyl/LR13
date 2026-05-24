// LR.13.2.1.cpp
// Татарський Василь Петрович
// Лабораторна робота №13.2.1
// Головний файл проекту — функція main
// Варіант 26

#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <windows.h>

#include "macros.h"
#include "computeW.h"
#include "printResult.h"

using namespace nsComputeW;
using namespace nsPrintResult;

#ifndef UNIT_TEST

int main(void)
{
    double x, y, z, w;
    char repeat;

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    do
    {
        printf("Введіть x: ");
        scanf_s("%lf", &x);

        printf("Введіть y: ");
        scanf_s("%lf", &y);

        printf("Введіть z: ");
        scanf_s("%lf", &z);

        w = computeW(x, y, z);
        printResult(x, y, z, w);

        printf("\nПовторити? (y/n): ");
        while (getchar() != '\n');
        repeat = (char)getchar();
        puts("");

    } while (repeat == 'y' || repeat == 'Y');

    puts("Кінець програми.");
    return 0;
}

#endif