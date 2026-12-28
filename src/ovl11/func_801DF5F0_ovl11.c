#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8[];
extern s32 D_800DD710[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern f32 D_800EB160[];

void func_801DF3F0_ovl11(void);
void func_801DF9DC_ovl11(void);

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
} Arg801DF5F0;

void func_801DF5F0_ovl11(Arg801DF5F0 *arg0) {
    f32 diff;

    D_800EA520[*D_8004A7C4] = 0;
    if (arg0->unk0 == 1 && arg0->unk1 == 3) {
        if (D_800DD710[arg0->unkC] == 0x1A && D_800E77A0[arg0->unkC] == 0x29) {
            if (D_800EA520[arg0->unkC] == D_800EA360[*D_8004A7C4]) {
                D_800E7B20[*D_8004A7C4] -= 1.0f;
            }
        }
    }
    diff = D_800EB160[*D_8004A7C4] - D_800E7B20[*D_8004A7C4];
    if (diff > 1.0f) {
        D_800EA520[*D_8004A7C4] = 1;
    }
    D_800D70D8[1] -= diff;
    if (D_800E7B20[*D_8004A7C4] <= 0.0f) {
        func_801DF3F0_ovl11();
    } else {
        func_801DF9DC_ovl11();
    }
}
