#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021BF64;

void func_801E7C88_ovl8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_8021BF64);
}
