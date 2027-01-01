#include <stdio.h>
#include <math.h>

int main() {
    //the base malloc we use
    long double base_malloc = 1024;
    //ask what type
    long double type;
    printf("what type of ram do you have?\n1:MB\n2:GB\n");
    scanf("%Lf", &type);
    //how much do they have
    unsigned long long amout;
    printf("how much mem do you have (eg.32)\n");
    scanf("%llu", &amout);
    //wast it
    long double math = amout * (powl(base_malloc, type));
    printf("%Lf", math * base_malloc);

    return 0;
}