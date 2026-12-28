#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9C60[];
extern s32 D_8021C7E8;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80202AD8_ovl8(s32 arg0);
void func_80202C28_ovl8(s32 arg0);

extern s32 D_801CC3E8;

void func_80202B20_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC3E8;
    D_800DF150[*D_8004A7C4] = func_80202C28_ovl8;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_80202AD8_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C7E8);
}
