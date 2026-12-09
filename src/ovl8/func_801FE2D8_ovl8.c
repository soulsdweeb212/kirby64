#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021C6EC;

void func_801FE2D8_ovl8(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021C6EC);
}
