#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern u16 D_800E77A0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];

s32 func_801DCA40_ovl12(s32 arg0) {
    switch (D_800E77A0[arg0]) {
    case 27:
        D_800EA6E0[arg0] -= D_800EA6E0[*D_8004A7C4];
    case 25:
        D_800EA8A0[arg0] -= D_800EA6E0[*D_8004A7C4];
    case 33:
        D_800E2790[arg0] -= D_800EA6E0[*D_8004A7C4];
    }
    return 0;
}
