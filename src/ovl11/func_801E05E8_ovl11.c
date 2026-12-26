#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC[];
extern s32 D_800D70B0;
extern s32 D_800DDC50[];
extern void *D_800DE510[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800B1EC8(void *, void *);
void func_801DFFA8_ovl11(void);
void func_801DBD00_ovl11(void);
void func_801DED9C_ovl11(s32);

void func_801E05E8_ovl11(s32 arg0) {
    s32 sp1C;
    s32 sp18;

    sp18 = D_800DDC50[*D_8004A7C4] + D_800D70AC[0];
    func_801DED9C_ovl11(2);
    if (D_800EA360[*D_8004A7C4] == 1) {
        func_801DBD00_ovl11();
    }
    if (D_800D70B0 == -1) {
        D_800DDC50[*D_8004A7C4] = 9;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
    } else if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4] = 0;
        D_800DDC50[*D_8004A7C4] = sp18;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
    }
}
