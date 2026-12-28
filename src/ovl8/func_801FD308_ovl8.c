#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern s32 D_8021C6B4;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801FD2C0_ovl8(s32 arg0);
void func_801FD41C_ovl8(s32 arg0);

extern s32 D_801CC1F0;

void func_801FD308_ovl8(s32 arg0) {
    u8 *ptr;

    ptr = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    *(s32 **)(ptr + 0x98) = &D_801CC1F0;
    D_800DF150[*D_8004A7C4] = func_801FD41C_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 6;
    }
    func_801A0D50(func_801FD2C0_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021C6B4);
}
