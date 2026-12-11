#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8AE0[];
extern s32 D_8021C3D4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801F35B8_ovl8(s32 arg0);
void func_801F36E0_ovl8(s32 arg0);

extern s32 D_801CBCBC;

void func_801F3600_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CBCBC;
    D_800DF150[*D_8004A7C4] = func_801F36E0_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801F35B8_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8021C3D4);
}
