#include <stdlib.h>
#include <stdio.h>

#include "knowhow.h"

struct KH_State {
    uint64_t *registers;
    unsigned int reg_len;
};

int execute(KH_State *state, const char *str);

KH_State *kh_open(unsigned int r) {
    KH_State *state = (KH_State *)malloc(1 * sizeof(KH_State));
    uint64_t *regs = (uint64_t *)malloc(r * sizeof(uint64_t));

    state->reg_len = r;
    state->registers = regs;

    return state;
}

void kh_close(KH_State *state) {
    free(state->registers);
    state->registers = NULL;

    free(state);
    state = NULL;
}

int kh_setreg(KH_State *s, unsigned int r, uint64_t v) {
    if (r >= s->reg_len) {
        return 1;
    }

    s->registers[r] = v;
    return 0;
}

uint64_t kh_getreg(KH_State *s, unsigned int r) {
    if (r >= s->reg_len) {
        return 1;
    }

    return s->registers[r];
}

int kh_dofile(KH_State *s, const char *file) {
    FILE *fp;
    fp = fopen(file, "rb");

    // TODO: do this a much cleaner way...
    char *buf = (char *)malloc(1024 * sizeof(char));

    int read_count = fread(buf, sizeof(char), 1024, fp);
    buf[read_count] = '\0';

    
    printf("PROGRAM\n%s\n", buf);
    // NOTE: mini execute here - until I can error check correctly!
    execute(s, buf);

    free(buf);
    fclose(fp);

    return 0;
}

// TODO
int kh_dostring(KH_State *s, const char *str) {
    execute(s, str);

    return 0;
}
