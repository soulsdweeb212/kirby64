#include "common.h"

extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6D90[];
extern void *D_800E9AA0[];
extern char D_8022EE78[];
extern f32 D_8022FAA0;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B4924(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_8019F000(void *, f32 *, s32, f32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_8022ED10(s32 arg0) {
    f32 v[3];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    func_8000B6BC(0x60);
    v[2] = 0.0f;
    v[1] = 50.0f;
    v[0] = 0.0f;
    func_800A7678(0x1F6);
    func_8019F000(D_800E9AA0[D_800E0D50[*D_8004A7C4]], v, 0x28, -0.85f);
    D_800E6D90[*D_8004A7C4] = D_8022FAA0;
    D_800E17D0[*D_8004A7C4] = 0.0f;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = D_8022EE78;
    func_800AA018(0x10601);
    func_800AFA14();
}
