#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
s32 func_80018A44(s32);
void func_800B1EC8(s32, void *);
void func_801DB294_ovl11(s32 arg0);

void func_801DB944_ovl11(void) {
    s32 v;
    s32 t;

    if (func_80018A44(8) >= 6) {
        v = 3;
    } else {
        t = (func_80018A44(8) >= 3) ? 2 : 1;
        v = t;
    }
    if (D_800E9560[*D_8004A7C4] == D_800E93A0[*D_8004A7C4] && v == D_800E9560[*D_8004A7C4]) {
        v = (v + 1 >= 4) ? 1 : v + 1;
    }
    if (v == D_800E93A0[*D_8004A7C4] && v == 3) {
        v = func_80018A44(2) + 1;
    }
    D_800E9560[*D_8004A7C4] = D_800E93A0[*D_8004A7C4];
    D_800E93A0[*D_8004A7C4] = v;
    D_800D70AC = v;
    if (v == 3) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB294_ovl11);
    }
}
