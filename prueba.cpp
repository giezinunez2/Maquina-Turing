#include <stdio.h>
#include <math.h>
#include <stdio>
#include <math>

char a;
int a, b, c, d, radio;
float x, y, z;
char w;

void main()
{
    printf("\nHola mundo");
    printf("\n============");
    printf("\nRadio = ");
    scanf("%i");

    radio = (3 + 5) * 8 - (10 - 4) / 2;
    printf("\nRadio = ", radio); // 61
    radio += 2;
    printf("\nRadio = ",radio);
    radio + = 8;
    printf("\nRadio = ", radio); // 63
    z = (a + b) * c;

    if ((3 + 5) * 8 > z)
    {
        printf("\nEs mayor");
    }

    if (radio % 2 == 0)
    {
        printf("\nRadio es par");
    }
}