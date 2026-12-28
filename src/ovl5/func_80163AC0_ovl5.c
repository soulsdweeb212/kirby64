#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];

void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800B1900(u16);
extern f32 D_80197150;

void func_80163AC0_ovl5(s32 arg0) {
    D_800E4550[*D_8004A7C4] = D_80197150;
    D_800E4710[*D_8004A7C4] = D_80197150;
    D_800E48D0[*D_8004A7C4] = D_80197150;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + D_800EC660[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    func_800A9864(0x20006, 0x1869F, 0x10);
    if (D_800EC2E0[*D_8004A7C4] == 0) {
        func_800AA018(0x2000F);
        func_800AA154(0x2000E);
    } else {
        func_800AA018(0x2000B);
        func_800AA154(0x2000A);
    }
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
