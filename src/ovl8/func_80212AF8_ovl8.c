#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CC00;

void func_80212AF8_ovl8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_8021CC00);
}
