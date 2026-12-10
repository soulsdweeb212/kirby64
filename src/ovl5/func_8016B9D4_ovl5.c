#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E3210[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B4924(void);

extern f32 D_80197274;
extern s32 func_8016BB40_ovl5;

void func_8016B9D4_ovl5(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_8016BB40_ovl5;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x200F7);
        func_800AA018(0x200F8);
    } else {
        func_800AA018(0x200FB);
        func_800AA018(0x200FC);
    }
    func_800B33F4();
    D_800E3210[*D_8004A7C4] = D_80197274;
    func_800A7678(0xFF);
    func_8000B6BC(0xA);
    D_800E3210[*D_8004A7C4] = 0.0f;
    func_800AF27C();
    D_800E98E0[*D_8004A7C4] = 1;
    func_800AFA14();
}
