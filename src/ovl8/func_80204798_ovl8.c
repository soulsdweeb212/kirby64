#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C844;
extern s32 D_801CC478;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(void);
void func_80204750_ovl8(void);
void func_8020488C_ovl8(void);

void func_80204798_ovl8(void) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    *(s32 **)(p + 0x98) = &D_801CC478;
    D_800DF150[*D_8004A7C4] = func_8020488C_ovl8;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10();
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_80204750_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021C844);
}
