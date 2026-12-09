#include "common.h"

extern s32 D_800DD710[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
void func_801A3E80(void);
void func_800B1EC8(s32, void (*)(void));

void func_801E37E8_ovl12(s32 arg0) {
    s32 i;

    for (i = 14; i != 60; i++) {
        if (D_800DD710[i] != -1) {
            if (D_800E7730[i] == 0 || D_800E7730[i] == 4) {
                if (D_800E77A0[i] != 0x39 && D_800E77A0[i] != 0x3A) {
                    if (0.09f < D_800E7B20[i] && D_800E7B20[i] < 9999.0f) {
                        if (D_800E83E0[i] != 1 && D_800E0D50[i] != 0) {
                            D_800DDC50[i] = -1;
                            func_800B1EC8(D_800DE510[i], func_801A3E80);
                        }
                    }
                }
            }
        }
    }
}
