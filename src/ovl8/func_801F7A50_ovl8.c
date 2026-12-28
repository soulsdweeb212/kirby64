#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C4C4;
void func_800A447C(s32, s32, void *);
void func_800A9EA4(s32);
void func_801A0D50(void *);
void func_801A6C10(void);
void func_801F7A08_ovl8(s32 arg0);
void func_801F7B90_ovl8(s32 arg0);

void func_801F7A50_ovl8(void) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801F7B90_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10();
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        func_800A9EA4(0x10094);
        if (*(s32 *)(sp1C + 0x30) != 0) {
            D_800DDC50[*D_8004A7C4] = 2;
        } else {
            D_800DDC50[*D_8004A7C4] = 5;
        }
    }
    func_801A0D50(func_801F7A08_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, &D_8021C4C4);
}
