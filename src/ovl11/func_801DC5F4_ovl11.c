#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_801DB294_ovl11(s32 arg0);
void func_801DC17C_ovl11(void);
void func_801DC378_ovl11(void);

void func_801DC5F4_ovl11(s32 arg0) {
    f32 a;
    f32 b;

    if (D_800E9720[*D_8004A7C4] == 0) {
        func_800A7678(0x1B9);
        D_800E9720[*D_8004A7C4] = 0x50;
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
    func_801DC378_ovl11();
    if (D_800E9FE0[*D_8004A7C4] == 0) {
        func_801DC17C_ovl11();
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        a = (D_800E64D0[*D_8004A7C4] < 0.0f) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4];
        b = (D_800E6690[*D_8004A7C4] < 0.0f) ? -D_800E6690[*D_8004A7C4] : D_800E6690[*D_8004A7C4];
        if (a < b) {
            D_800DDC50[*D_8004A7C4] = 5;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB294_ovl11);
        }
    }
}
