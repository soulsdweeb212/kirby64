#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_8012E944;
void func_8000B6BC(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800B4924(void);
void func_800B531C(void);
void func_800BB468(s32, s32);
void func_800FA414(s32);
void func_800FBE1C(void);
void func_800FF0A8(void *arg0);
void func_800FF0C4(s32);
void func_8016BBD0_ovl5(void);

extern f32 D_801971F8;
extern f32 D_801971FC;
extern s32 func_80169A98_ovl5;

void func_80169718_ovl5(void *arg0) {
    f32 temp;
    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = &func_80169A98_ovl5;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0_ovl5();
    *(s32 *)((u8 *)arg0 + 0x44) |= 1;
    func_800FF0A8((void *) D_8012E944);
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    func_800FBE1C();
    func_800FA414(5);
    func_800BB468(0, 0);
    func_8000B6BC(0x41);
    D_800E98E0[*D_8004A7C4] = 1;
    *(s32 *)((u8 *)arg0 + 0x44) ^= 1;
    func_800FF0C4(D_8012E944);
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    temp = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    D_800E6D90[*D_8004A7C4] = temp;
    D_800E6BD0[*D_8004A7C4] = temp;
    D_800E8920[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    D_800E3210[*D_8004A7C4] = -10.0f;
    D_800E3750[*D_8004A7C4] = -0.980665028f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800FA414(3);
    func_800AFA14();
}
