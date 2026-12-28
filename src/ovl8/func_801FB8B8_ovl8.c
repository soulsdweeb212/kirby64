#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];

void func_801FB614_ovl8(void);
void func_801FB744_ovl8(void);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801FB8B8_ovl8(s32 arg0) {
    if (ABSF(D_800E64D0[*D_8004A7C4]) < 0.0625f && ABSF(D_800E3210[*D_8004A7C4]) < 0.0625f) {
        func_801FB744_ovl8();
    } else if (ABSF(D_800E64D0[*D_8004A7C4]) >= 1.5f || ABSF(D_800E3210[*D_8004A7C4]) >= 1.5f) {
        func_801FB614_ovl8();
    }
}
