#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_8000B6BC(s32);
void func_8019AF00(f32 arg0);

extern s32 D_801CC988;
extern f32 D_801CE3C8;
extern f32 D_801CE3CC;

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801B96A8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC988;
    func_8019AF00(10.0f);
    func_8000B6BC(0x16);
    D_800E3750[*D_8004A7C4] = -D_800E3210[*D_8004A7C4] * D_801CE3C8;
    D_800E3C90[*D_8004A7C4] = ABSF(D_800E3C90[*D_8004A7C4]);
    D_800E6690[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4] * D_801CE3CC;
    D_800E6850[*D_8004A7C4] = ABSF(D_800E6850[*D_8004A7C4]);
    func_8000B6BC(0x14);
    D_800DDC50[*D_8004A7C4] = 1;
}
