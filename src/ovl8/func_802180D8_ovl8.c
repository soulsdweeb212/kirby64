#include "common.h"

void pad_802180D8(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_8021CDA0;

void func_802180D8_ovl8(s32 arg0) {
loop_1:
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021CDA0);
    goto loop_1;
}
