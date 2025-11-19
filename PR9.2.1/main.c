#define _CRT_SECURE_NO_WARNINGS
#define _CRT_NONSTDC_NO_WARNINGS
#include <stdio.h>
#include <conio.h>
#include "macros.h"

int main()
{
    puts("Lab. Using macros and conditional compilation");

    float x, y, z, w;
    char ch;

    do
    {
        puts("Input x, y, z:");

        scanf("%f", &x);
        PRINTI(x);

        scanf("%f", &y);
        PRINTI(y);

        scanf("%f", &z);
        PRINTI(z);

#if N<10

        if (z > 3)
        {
            float part1 = SQR(x - z);
            float part2 = x - y;

            PRINTI(part1);
            PRINTI(part2);

            w = MIN(part1, part2);
        }
        else
        {
            float p1 = x * y;
            float p2 = y * z;
            float p3 = z * x;

            PRINTI(p1);
            PRINTI(p2);
            PRINTI(p3);

            w = MAX(p1, p2) + MIN(p3, p2);
        }

#else
        puts("Alternative compilation block (not used)");
#endif

        PRINTR(w);

        puts("Repeat? y/n");
        ch = getch();

    } while (ch == 'y');

    return 0;
}