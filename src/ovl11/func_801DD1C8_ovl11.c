#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern f32 D_800EB320[];
extern f32 D_801E2D7C;
void func_800B1EC8(s32, void *);
void func_801DCFE4_ovl11(s32 arg0);
void func_801DC9E8_ovl11(void);
void func_801DCAB0_ovl11(void);

void func_801DD1C8_ovl11(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] == 0) {
        func_801DCAB0_ovl11();
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        if (D_801E2D7C <= D_800EB320[*D_8004A7C4]) {
            func_801DC9E8_ovl11();
            return;
        }
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCFE4_ovl11);
    }
}
