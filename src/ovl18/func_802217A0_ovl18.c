#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E2790[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_8022ABB0;
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_8021F4A0_ovl18(void);
void func_802218E4_ovl18(s32 arg0);

void func_802217A0_ovl18(s32 arg0) {
    func_8021F4A0_ovl18();
    func_801A3280();
    D_800DF150[*D_8004A7C4] = func_802218E4_ovl18;
    D_800E48D0[*D_8004A7C4] = 2.0f;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] -= 110.0f;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] + 60.0f;
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8022ABB0);
}
