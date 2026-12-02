#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with the current time
    srand(time(NULL)); 

    int min = 10;
    int max = 50;

    // Formula to generate a number within [min, max] inclusive
    int random_num = (rand() % (max - min + 1)) + min;

    printf("Random number between %d and %d: %d\n", min, max, random_num);

    return 0;
}