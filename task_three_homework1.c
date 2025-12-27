#include <stdio.h>
void main()
{
    int x = 12;
    int y = 10;
    int z = 8;
    float volume = 0;
    float dimensionalWeight = 0;
    volume = x * y * z;
    dimensionalWeight = volume / 166;
    printf("The dimensional weight is %f\n", dimensionalWeight);
}

