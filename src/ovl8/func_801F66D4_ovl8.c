#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_8021C45C;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801F5BD0_ovl8(s32 arg0);

extern s32 D_801CBDB8;
extern s32 func_801F6794_ovl8;

void func_801F66D4_ovl8(s32 arg0) {
    u8 *temp_v1;

    temp_v1 = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = &func_801F6794_ovl8;
    D_800DDC50[*D_8004A7C4] = 4;
    (*(s8 *)((u8 *)(temp_v1) + 0x3B)) = (s8) D_800DDC50[*D_8004A7C4];
    (*(s32 **)((u8 *)(temp_v1) + 0x98)) = &D_801CBDB8;
    func_801A0D50(func_801F5BD0_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021C45C);
}
