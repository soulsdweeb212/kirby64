#include "common.h"

extern u32 *D_800D69C8[16];
void func_8009BFD4(u32 *);
void func_8009C0E4(void) {
    s32 i;
    u32 *n;
    u32 *c;
    for (i = 0; i < 16; i++) {
        c = D_800D69C8[i];
        while (c != NULL) {
            n = (u32 *)*c;
            func_8009BFD4(c);
            c = n;
        }
    }
}
