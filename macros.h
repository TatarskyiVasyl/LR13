#pragma once

#define _CRT_SECURE_NO_WARNINGS

#include <math.h>

#define PI              3.14159265358979323846
#define DEG_TO_RAD(d)   ((d) * PI / 180.0)
#define COSD(d)         cos(DEG_TO_RAD(d))
#define COS_SUM(a,b,c)  (COSD(a) + COSD(b) + COSD(c))
#define CHECK_INEQ(s)   ((s) <= 1.5 + 1e-9)
#define IS_TRIANGLE(a,b,c) \
    ((a) > 0 && (b) > 0 && (c) > 0 && fabs((a)+(b)+(c) - 180.0) < 1e-4)

#define PRINT_COS(label, angle) \
    printf("  cos(%s) = cos(%.2f) = %.6f\n", label, (double)(angle), COSD(angle))

#define PRINT_RESULT(sum) \
    do { \
        printf("\n  cosA + cosB + cosC = %.6f\n", (double)(sum)); \
        printf("  3/2                = 1.500000\n"); \
        if (CHECK_INEQ(sum)) \
            puts("  Íåð³âí³ñòü ÂÈÊÎÍÓªÒÜÑß: cosA+cosB+cosC <= 3/2 [OK]"); \
        else \
            puts("  Íåð³âí³ñòü ÍÅ âèêîíóºòüñÿ!"); \
    } while(0)