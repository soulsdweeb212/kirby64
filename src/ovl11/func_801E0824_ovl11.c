#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EB320[];
extern f32 D_801E2DBC;
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);
void func_801DECD4_ovl11(void);
void func_801DED9C_ovl11(s32);
void func_801DF0D8_ovl11(s32);

void func_801E0824_ovl11(s32 arg0) {
    s32 *p;
    s32 v;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_801E2DBC <= D_800EB320[*D_8004A7C4]) {
            func_801DECD4_ovl11();
        } else {
            D_800DDC50[*D_8004A7C4] = 5;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
        }
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            p = &D_800E9720[*D_8004A7C4];
            v = *p;
            if (v == 0) {
                func_801DF0D8_ovl11(v);
                D_800E9720[*D_8004A7C4] = 45;
            } else {
                *p = v - 1;
            }
        }
    }
    func_801DED9C_ovl11(2);
}
