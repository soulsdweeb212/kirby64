#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
void func_80111550(u32);
void *func_80111C88(void *, u32);
void func_80111ECC(void *);
void func_801A0C70(void);

extern s32 D_801C9718;
extern s32 D_801C9784;

void func_80214888_ovl8(s32 arg0) {


    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_80111550(*D_8004A7C4);
        if (D_800E98E0[*D_8004A7C4] == 1) {
            func_80111ECC(func_80111C88(&D_801C9784, *D_8004A7C4));
        } else {
            func_80111ECC(func_80111C88(&D_801C9718, *D_8004A7C4));
        }
        func_801A0C70();
    }
}
