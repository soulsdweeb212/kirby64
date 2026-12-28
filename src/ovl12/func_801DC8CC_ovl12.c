#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 D_800E7730[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
void func_801A4C0C(void);
s32 func_801DCA40_ovl12(s32);

s32 func_801DC8CC_ovl12(s32 arg0) {
    s32 ret;
    s32 i;

    ret = -1;
    for (i = 30; i != 60; i++) {
        if (D_800DD710[i] != -1 && D_800E7730[i] == 0) {
            if (0.2f < D_800E7B20[i] && D_800E7B20[i] < 9999.0f) {
                if (D_800E83E0[i] != 1) {
                    if (*D_8004A7C4 == D_800E0D50[i]) {
                        ret = func_801DCA40_ovl12(i);
                    }
                } else if (D_800DF150[i] == func_801A4C0C) {
                    ret = func_801DCA40_ovl12(i);
                }
            }
        }
    }
    return ret;
}
