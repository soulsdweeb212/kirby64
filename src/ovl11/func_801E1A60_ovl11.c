#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern s32 D_800E9FE0[];
extern s32 D_801E2E20;
extern s32 D_801E2E24;
void func_800B1EC8(s32, void *);
void func_801E1590_ovl11(s32 arg0);
s32 func_800A7870(s32 *, s32 *);

void func_801E1A60_ovl11(s32 arg0) {
    if (D_800D7098[2] == 0) {
        if (D_801E2E20 != 0) {
            func_800A7870(&D_801E2E20, &D_801E2E24);
        }
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E1590_ovl11);
    } else if (D_800E9FE0[D_800E0D50[*D_8004A7C4]] != 0) {
        if (D_800D7098[6] <= 0 && D_801E2E20 != 0) {
            func_800A7870(&D_801E2E20, &D_801E2E24);
        }
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E1590_ovl11);
    }
}
