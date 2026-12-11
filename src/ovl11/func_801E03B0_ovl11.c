#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_800EC2E0[];
extern f32 D_801E2AA0[];
extern f32 D_801E2AB0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801D152C(void);

extern f32 D_801E2DB8;

void func_801E03B0_ovl11(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_801D152C;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801E2DB8;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E93A0[*D_8004A7C4] = 0;
    D_800E9560[*D_8004A7C4] = D_800E93A0[*D_8004A7C4];
    D_800E9720[*D_8004A7C4] = 0xF;
    D_800EC2E0[*D_8004A7C4] = 2;
    if (D_800D70B0 != -1) {
        D_800E6850[*D_8004A7C4] = D_801E2AB0[D_800D70B0];
        D_800EAC20[*D_8004A7C4] = D_801E2AA0[D_800D70B0] * -D_800E6A10[*D_8004A7C4];
    } else {
        D_800E6850[*D_8004A7C4] = D_801E2AB0[0];
        D_800E64D0[*D_8004A7C4] = 30.0f;
        D_800E6690[*D_8004A7C4] = 2.0f;
    }
    D_800EAA60[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
    func_8000B6BC(0x3C);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
