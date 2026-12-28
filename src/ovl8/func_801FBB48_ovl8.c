#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C654;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32);
void func_801FBB00_ovl8(s32 arg0);

extern s32 D_801CC160;
void func_801FBC50_ovl8(s32 arg0);

void func_801FBB48_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC160;
    D_800DF150[*D_8004A7C4] = func_801FBC50_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 6;
    }
    func_801A0D50(func_801FBB00_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021C654);
}
