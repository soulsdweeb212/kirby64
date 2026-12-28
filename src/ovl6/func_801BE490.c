#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
void func_800A9760(u32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_801A3280(void);
void func_801BE588(void);

void func_801BE490(s32 arg0) {
    func_801A3280();
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9760(0x100D2);
    D_800DF150[*D_8004A7C4] = func_801BE588;
    D_800EA6E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    func_800AA018(0x10602);
    func_800AA018(0x10603);
    func_800AFA14();
}
