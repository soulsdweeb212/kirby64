#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
void func_800AFBB4(s32, s32 *);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800A4794(s32 *, s32);
void D_801ACD90(s32, s32, s32 *);
void func_800A7678(s32);

void func_801E2CF0_ovl16(s32 *arg0) {
    s32 sp1C[3];
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10517);
    func_800AFBB4(1, D_8004A7C4);
    func_8000B6BC(6);
    func_800A4794(sp1C, *(s32 *)(*(s32 *)(arg0[0xF] + 0x10) + 0x10));
    D_801ACD90(0x3C, 1, sp1C);
    func_800A7678(0x1C7);
    func_8000B6BC(6);
    D_800DDC50[*D_8004A7C4] = 0;
}
