#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E93A0[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern u8 *D_800E9FE0[];
extern void func_801E3BE4();
extern void func_800B1EC8(s32, void (*)());

void func_801E4C7C(s32 arg0) {
    u8 *a1 = D_800E9FE0[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        a1 += 8;
        D_800E98E0[*D_8004A7C4]++;
        if (D_800E98E0[*D_8004A7C4] < 3) {
            D_800E9FE0[*D_8004A7C4] = a1;
            D_800E93A0[*D_8004A7C4] = *a1;
            D_800DDC50[*D_8004A7C4] = 1;
        } else {
            D_800DDC50[*D_8004A7C4] = 4;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
    }
}
