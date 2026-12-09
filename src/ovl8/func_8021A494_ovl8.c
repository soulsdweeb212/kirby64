#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CE10;

void func_8021A494_ovl8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021CE10);
}
