#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_80196888;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern void *D_800E9AA0[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern S_80196888 D_80196888[];
extern S_80196888 D_8019688C[];
extern S_80196888 D_80196890[];

void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B4954(void);
void func_80164EA8_ovl5(void);

void func_80164980_ovl5(s32 arg0) {
    u8 sp28[0x100];

    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E9AA0[*D_8004A7C4] = sp28;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_80164EA8_ovl5;
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]];
    D_800E64D0[*D_8004A7C4] = D_800E64D0[D_800E0D50[*D_8004A7C4]];
    D_800E6850[*D_8004A7C4] = (D_800E64D0[D_800E0D50[*D_8004A7C4]] < 0.0f) ? -D_800E64D0[D_800E0D50[*D_8004A7C4]] : D_800E64D0[D_800E0D50[*D_8004A7C4]];
    if (D_800E64D0[*D_8004A7C4] > 0) {
        if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
            D_800E6690[*D_8004A7C4] = -0.25f;
        } else {
            D_800E6690[*D_8004A7C4] = -0.125f;
        }
    } else if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
        D_800E6690[*D_8004A7C4] = 0.25f;
    } else {
        D_800E6690[*D_8004A7C4] = 0.125f;
    }
    D_800E3210[*D_8004A7C4] = D_800E3210[D_800E0D50[*D_8004A7C4]];
    D_800E3C90[*D_8004A7C4] = (D_800E3210[D_800E0D50[*D_8004A7C4]] < 0.0f) ? -D_800E3210[D_800E0D50[*D_8004A7C4]] : D_800E3210[D_800E0D50[*D_8004A7C4]];
    if (D_800E3210[*D_8004A7C4] > 0) {
        if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
            D_800E3750[*D_8004A7C4] = -1.0f;
        } else {
            D_800E3750[*D_8004A7C4] = -0.5f;
        }
    } else if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
        D_800E3750[*D_8004A7C4] = 1.0f;
    } else {
        D_800E3750[*D_8004A7C4] = 0.5f;
    }
    func_800A7678(0x17);
    func_800A9864(D_80196888[D_800EC2E0[*D_8004A7C4]].unk0, 0x22, 0x10);
    func_800AA018(D_80196890[D_800EC2E0[*D_8004A7C4]].unk0);
    func_800AA154(D_8019688C[D_800EC2E0[*D_8004A7C4]].unk0);
    D_800E98E0[*D_8004A7C4]++;
    func_800AFA14();
}
