#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern f32 D_800E6A10[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 *D_800E9AA0[];
extern char func_801E3BE4[];
void func_800B1EC8(s32, void *);

void func_801E5C4C(f32 *a, u8 n);

void func_801E56C4(s32 arg0)
{
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        D_800DDC50[*D_8004A7C4] = 5;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
    }
}
