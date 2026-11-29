#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E3050[], D_800E3210[], D_800E4390[];
extern const f32 D_800D6828;
void func_800B35F0(s32);
void func_800B4024();

void func_800B4F48(s32 arg0) {
    f32 max;
    func_800B35F0(arg0);
    func_800B4024();
    if (arg0) {
    }
    max = D_800D6828;
    D_800E25D0[*D_8004A7C4] += D_800E3050[*D_8004A7C4] + D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] += D_800E3210[*D_8004A7C4] + D_800E2790[D_800E0D50[*D_8004A7C4]];
    if (D_800E4390[*D_8004A7C4] >= max) {
        D_800E4390[*D_8004A7C4] -= max;
    } else if (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += max;
    }
}
