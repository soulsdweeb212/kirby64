#include "common.h"

extern s32 *D_8004A7C4;
extern struct { char p[4]; struct { char p[0x38]; f32 x; } *b; } *D_800DFBD0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 func_801E68E8;
extern void func_801A03B4(void);

void func_801E3404_ovl14(s32 arg0) {
    if (D_800E3050[*D_8004A7C4] != 0.0f) {
        D_800DFBD0[*D_8004A7C4]->b->x += func_801E68E8 * -D_800E6A10[*D_8004A7C4];
    }
    if (D_800E3210[*D_8004A7C4] <= 0.0f && D_800E2790[*D_8004A7C4] < 16.0f) {
        D_800E2790[*D_8004A7C4] = 16.0f;
        D_800E8920[*D_8004A7C4] = 1;
    }
    func_801A03B4();
}
