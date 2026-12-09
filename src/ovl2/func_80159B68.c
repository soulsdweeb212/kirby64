#include "common.h"

void func_8000B6BC(s32);
void func_800A71A0(s32);
void func_800A75B0(s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AAF34(s32, s32, f32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800EA6E0[];
extern f32 D_8015C670;
extern s32 D_8015C720;
void func_80159C40(s32);

void func_80159B68(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_80159C40;
    func_800AAF34(0x10, 0x300AF, 0.0f);
    func_800A71A0(0x10);
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800EA6E0[*D_8004A7C4] = D_8015C670;
    func_800A9864(0x300B7, 0x1869F, 0x10);
    D_8015C720 = 2;
    func_8000B6BC(0x1E);
    func_800A75B0(0, 0x17);
    func_800AFA14();
}
