#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);
void func_801DED9C_ovl11(s32);
void func_801DF0D8_ovl11(void);

void func_801E0A70_ovl11(s32 arg0) {
    s32 *p;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
        return;
    }
    func_801DED9C_ovl11(2);
    if (D_800E9FE0[*D_8004A7C4] == 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_801DF0D8_ovl11();
            D_800E9720[*D_8004A7C4] = 0x2D;
        } else {
            D_800E9720[*D_8004A7C4]--;
        }
    }
}
