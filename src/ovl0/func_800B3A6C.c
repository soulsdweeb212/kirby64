#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_3A6C;

extern s32 *D_8004A7C4;
extern u32 *D_800DF4D0[];
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u32 D_800E0F10[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
void func_800B2340(Vec3f_3A6C *, s32, s32);

void func_800B3A6C(void) {
    Vec3f_3A6C vec;
    u32 *header = D_800DF4D0[D_800E0D50[*D_8004A7C4]];

    if (header[7] >= D_800E0F10[*D_8004A7C4]) {
        func_800B2340(&vec, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_800E0F10[*D_8004A7C4]], D_800E0D50[*D_8004A7C4]);

        D_800E25D0[*D_8004A7C4] = (D_800E2090[*D_8004A7C4] += D_800E3050[*D_8004A7C4]) + vec.x;
        if (D_800E4010[*D_8004A7C4] >= 6.2831855f) {
            D_800E4010[*D_8004A7C4] -= 6.2831855f;
        } else if (D_800E4010[*D_8004A7C4] < 0.0f) {
            D_800E4010[*D_8004A7C4] += 6.2831855f;
        }

        D_800E2790[*D_8004A7C4] = (D_800E2250[*D_8004A7C4] += D_800E3210[*D_8004A7C4]) + vec.y;
        if (D_800E41D0[*D_8004A7C4] >= 6.2831855f) {
            D_800E41D0[*D_8004A7C4] -= 6.2831855f;
        } else if (D_800E41D0[*D_8004A7C4] < 0.0f) {
            D_800E41D0[*D_8004A7C4] += 6.2831855f;
        }

        D_800E2950[*D_8004A7C4] = (D_800E2410[*D_8004A7C4] += D_800E33D0[*D_8004A7C4]) + vec.z;
        if (D_800E4390[*D_8004A7C4] >= 6.2831855f) {
            D_800E4390[*D_8004A7C4] -= 6.2831855f;
        } else if (D_800E4390[*D_8004A7C4] < 0.0f) {
            D_800E4390[*D_8004A7C4] += 6.2831855f;
        }
    }
}
