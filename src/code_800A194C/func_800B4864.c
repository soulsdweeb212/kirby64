#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6820;
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E5F90[], D_800E6150[];
extern f32 D_800E6BD0[], D_800E6D90[];
extern f32 D_800D67F0;
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern void *D_800DE350[];
s32 func_800B3234(f32, f32, s32);
void func_8019B7D8(void *);
void func_8019D8A0(u16);

void func_800B4864(void) {
    D_800E64D0[*D_8004A7C4] += D_800E6690[*D_8004A7C4];
    if (D_800E6850[*D_8004A7C4] != D_800D6820) {
        if (D_800E64D0[*D_8004A7C4] > 0.0f) {
            if (D_800E6850[*D_8004A7C4] < D_800E64D0[*D_8004A7C4]) {
                D_800E64D0[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
            }
        } else {
            if (D_800E64D0[*D_8004A7C4] < -D_800E6850[*D_8004A7C4]) {
                D_800E64D0[*D_8004A7C4] = -D_800E6850[*D_8004A7C4];
            }
        }
    }
}



