#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_C;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern S_C D_801CD530[];
extern s32 D_801CD33C;
extern f32 D_801CE220;
extern f32 D_801CE224;
extern f32 D_801CE228;
extern f32 D_801CE22C;
extern f32 D_801CE230;
extern f32 D_801CE234;

void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B8630(void);
void func_801AEE04(void);

void func_801AEA20(s32 arg0) {
    u8 *temp_a3;
    f32 var_fv0;
    f32 temp_fv0;

    temp_a3 = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B8630;
    D_800DF150[*D_8004A7C4] = func_801AEE04;
    D_800DDA90[*D_8004A7C4] = 0x23;
    *(s32 **)(temp_a3 + 0x98) = &D_801CD33C;
    D_800E93A0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4];
    D_800E9560[*D_8004A7C4] = 10;
    D_800E9C60[*D_8004A7C4] = 0;
    func_800A9864(D_801CD530[D_800E9AA0[*D_8004A7C4]].unk0, 0x23, 0x10);
    if (D_801CD530[D_800E9AA0[*D_8004A7C4]].unk4 != 0) {
        func_800AA018(D_801CD530[D_800E9AA0[*D_8004A7C4]].unk4);
    }
    if (D_801CD530[D_800E9AA0[*D_8004A7C4]].unk8 != 0) {
        func_800AA018(D_801CD530[D_800E9AA0[*D_8004A7C4]].unk8);
    }
    D_800E48D0[*D_8004A7C4] = D_801CE220;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        temp_fv0 = D_801CE224;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * temp_fv0;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0;
        D_800E6850[*D_8004A7C4] = temp_fv0;
        if (D_800E98E0[*D_8004A7C4] == 2) {
            D_800E3210[*D_8004A7C4] = 6.5f;
        } else {
            if (D_800E98E0[*D_8004A7C4] == 1) {
                var_fv0 = D_801CE228;
            } else {
                var_fv0 = D_801CE22C;
            }
            D_800E3210[*D_8004A7C4] = var_fv0;
        }
        D_800E3750[*D_8004A7C4] = D_801CE230;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 6.0f;
        if (D_800E98E0[*D_8004A7C4] == 2) {
            D_800E3210[*D_8004A7C4] = 10.0f;
        } else {
            if (D_800E98E0[*D_8004A7C4] == 1) {
                var_fv0 = 7.0f;
            } else {
                var_fv0 = 4.0f;
            }
            D_800E3210[*D_8004A7C4] = var_fv0;
        }
        D_800E3750[*D_8004A7C4] = D_801CE234;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_800AFA14();
}
