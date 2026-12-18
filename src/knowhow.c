#include "knowhow.h"

#include <stdlib.h>
#include <stdint.h>

struct KH_State {
    uint64_t *registers;
    unsigned int reg_len;
};

KH_State *kh_open(unsigned int regs) {
    KH_State *s = (KH_State *)malloc(1 * sizeof(KH_State));
    uint64_t *r = (uint64_t *)malloc(regs * sizeof(uint64_t));

    s->reg_len = regs;
    s->registers = r;

    return s;
}

void kh_close(KH_State *state) {
    free(state->registers);
    state->registers = NULL;

    free(state);
    state = NULL;
}
