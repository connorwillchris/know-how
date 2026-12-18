#include <stdio.h>

#include "knowhow.h"

int main() {
    // the amount of regsiters in our VM
    const int RegisterCount = 32;

    KH_State *state = kh_open(RegisterCount);
    printf("State opened!\n");

    int index = 1;
    int value = 5;
    if (kh_setreg(state, index, value) != 0) {
        printf("Register: %d was not a valid register!\n", index);
    }

    kh_dofile(state, "programs/test.k");
    printf("Done executing!\n");
    
    kh_close(state);
    printf("State closed!\n");

    return 0;
}
