#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800EB320[];
extern f32 D_801E2DC0;
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);
void func_801DECD4_ovl11(void);
void func_801DED9C_ovl11(s32);

void func_801E0D64_ovl11(s32 arg0) {
    if (D_801E2DC0 <= D_800EB320[*D_8004A7C4]) {
        func_801DECD4_ovl11();
    } else {
        D_800DDC50[*D_8004A7C4] = 7;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
    }
    func_801DED9C_ovl11(2);
}
