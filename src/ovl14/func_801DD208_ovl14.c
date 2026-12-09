#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E0D50[];
extern s32 *D_800DFBD0[];
extern s32 D_801E6500[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern void func_800A4794(f32 *, s32);
extern void func_8019F3B0(void);
void func_801DD208_ovl14(s32 arg0) {
    f32 buf[7];
    s32 ok = (D_800E98E0[*D_8004A7C4]++ < 0x1A) ^ 1;
    if (ok) {
        func_800A4794(&buf[4], D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_801E6500[D_800E9C60[*D_8004A7C4]]]);
        if (buf[6] > -60.0f) {
            D_800E25D0[*D_8004A7C4] = buf[4];
            D_800E2790[*D_8004A7C4] = 0.0f;
            D_800E2950[*D_8004A7C4] = 0.0f;
            func_8019F3B0();
        }
    }
}
