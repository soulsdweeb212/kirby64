#include "common.h"

extern u16 D_800E77A0[];
extern void (*D_801249C0[])(s32 *);
void func_8000B6BC(s32);

void func_801149C0(s32 *a) {
    func_8000B6BC(1);
    D_801249C0[D_800E77A0[*a]](a);
}
