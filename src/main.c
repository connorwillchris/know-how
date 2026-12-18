#include <stdio.h>
#include <stdint.h>

#include "knowhow.h"

int main() {
    printf("State opened!\n");
    KH_State *state = kh_open(32);

    int reg = 1;
    int value = 5;
    if (kh_setreg(state, reg, value) != 0) {
        printf("Register: %d was not a valid register!\n", reg);
    }

    kh_dofile(state, "programs/test.k");

    printf("Done executing!\n");
    kh_close(state);
    printf("State closed!\n");

    return 0;
}
