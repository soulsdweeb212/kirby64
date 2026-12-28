#include "common.h"
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800DDA90[], D_800EC2E0[], D_800E83E0[], D_800E9720[];
extern f32 D_800E64D0[];
extern u8 func_801A4F68[];
extern void func_800A7678(s32);
extern void func_8019A900(s32 *);
extern void func_8000B6BC(s32);
void func_801A4DFC(s32 arg0) {
    s32 sp[4];
    D_800DF150[*D_8004A7C4] = &func_801A4F68[8];
    D_800DDA90[*D_8004A7C4] = 0x23;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E83E0[*D_8004A7C4] = 0;
    func_800A7678(0xC2);
    func_8019A900(&sp[1]);
    D_800E64D0[*D_8004A7C4] = sp[1] * -10.0f;
    D_800E9720[*D_8004A7C4] = 0x3C;
    while (D_800EC2E0[*D_8004A7C4] == 0 && D_800E9720[*D_8004A7C4] != 0) {
        func_8000B6BC(1);
        D_800E9720[*D_8004A7C4] -= 1;
    }
    D_800EC2E0[*D_8004A7C4] = 1;
}
