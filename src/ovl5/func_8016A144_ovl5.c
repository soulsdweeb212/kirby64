#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA1A0[];
extern u8 D_801CA980[];
extern f32 D_80197200;
extern f32 func_8012BB68[];
void func_800A7678(s32);
void func_800BBFE0(f32);
void func_801696F0_ovl5(s32 arg0);
void func_801A33B8(void *);
void func_8016BD24_ovl5(s32);

void func_8016A144_ovl5(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] >= 2) {
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    }
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
    case 1:
        break;
    case 3:
        func_800BBFE0(-1.0f);
        func_8016BD24_ovl5(1);
        break;
    case 2:
        if (D_800E6310[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4] = 3;
            break;
        }
        func_801A33B8(D_801CA980);
        if ((*(u32 *)((u8 *)func_8012BB68 + 0x138) >> 19) & 0xFFF) {
            D_800E98E0[*D_8004A7C4] = 3;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_80197200;
            if (D_800EA1A0[*D_8004A7C4] == 0) {
                func_800A7678(0xDB);
                D_800EA1A0[*D_8004A7C4] = 1;
            }
        }
        break;
    }
    func_801696F0_ovl5(arg0);
}
