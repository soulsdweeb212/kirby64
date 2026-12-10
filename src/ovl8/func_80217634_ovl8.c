#include "common.h"

void pad_80217634(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_8021CD60;

void func_80217634_ovl8(s32 arg0) {
loop_1:
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021CD60);
    goto loop_1;
}
