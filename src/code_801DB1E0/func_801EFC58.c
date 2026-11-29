#include "common.h"

/* identical to func_801D3DB4 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3050[];
extern s32 D_800E83E0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_801A0880(void);
void func_801EFF98(void);
void func_800B1EC8(s32, void *);

void func_801EFC58(s32 a) {
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801A0880();
        if (D_800E83E0[*D_8004A7C4] == 1) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EFF98);
        }
    }
}

void func_801D4038(s32 a) {
    if (D_800E3210[*D_8004A7C4] == 0.0f && D_800E3050[*D_8004A7C4] == 0.0f) {
        func_801A0880();
        if (D_800E83E0[*D_8004A7C4] == 1) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EFF98);
        }
    }
}
