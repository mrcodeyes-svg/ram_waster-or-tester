#include <stdio.h>
#include <stdlib.h>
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
    unsigned long long math = (unsigned long long)(amout * (powl(base_malloc, type)));
    //the ptrs of the malloc and the size of it
    unsigned long long size_of_ptrs = (math * sizeof(void*));
    void** ptrs = malloc(size_of_ptrs);

    //check if we got it
    if (ptrs == NULL) {
        printf("could not get ram for the ptrs (try use a smaller number when it asks for how much mem you have)");
        return 1;
    }

    for (unsigned long long i = 0; i < (math); i++) {
        ptrs[i] = malloc(base_malloc);
    }
    //to end keeping all the ram but also let the user check it
    printf("press enter to stop\n");
    getchar();
    getchar();

    //go through the ptrs and free everything
    for (unsigned long long i = 0; i < math; i++) {
        if (ptrs[i] != NULL) {
            free(ptrs[i]);
        }
    }
    free(ptrs);

    return 0;
}