#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C57C;
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_801A6C10(s32 arg0);

extern s32 func_801FA1A0_ovl8;

void func_801FA0DC_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801FA1A0_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    func_801A3280();
    D_800E8920[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C57C);
}
