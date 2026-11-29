#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B1F68(s32, void *);
void func_80158E98(s32, s32, s32);
f32 func_80159124(s32);
void func_800B143C(void);
void func_800B4924(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B98;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_8015C668;
extern s32 D_8015C710;
extern s32 D_8015C714;
extern s32 D_8015C718;
extern s32 D_8015C71C;

void func_80159160(s32 arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B143C);
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = NULL;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_8015C668;
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    D_8015C714 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = D_800D6B98;
    func_800A9864(0x3000A, 99999, 0x10);
    if (D_8015C71C == 1) {
        func_800A9F98(0x30012, func_80159124(D_800D6B98));
    } else {
        func_800A9F98(0x30014, func_80159124(D_800D6B98));
    }
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    while (D_8015C710 == 0) {
        if (D_800E9C60[D_8015C718] != 0) {
            func_80158E98(D_800D6B98, D_800E9E20[D_8015C718], D_800E9C60[D_8015C718]);
        }
        func_8000B6BC(1);
    }
    func_800AFA14();
}
