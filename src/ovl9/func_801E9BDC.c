#include "common.h"

extern void func_8000B6BC(s32);
extern void func_800A9EA4(s32);
extern void func_800AF27C(void);
extern void func_800AFA14(void);
extern void func_801E9B7C(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_801F4B58;

void func_801E9BDC(s32 arg0) {
    D_800E9720[*D_8004A7C4] = 30;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    D_800E9720[*D_8004A7C4]--;
    while (D_800E9720[*D_8004A7C4] != 0) {
        func_8000B6BC(1);
        D_800E9720[*D_8004A7C4]--;
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801F4B58;
    func_8000B6BC(8);
    func_800A9EA4(0x10363);
    func_800A9EA4(0x10362);
    D_800DF310[*D_8004A7C4] = func_801E9B7C;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
