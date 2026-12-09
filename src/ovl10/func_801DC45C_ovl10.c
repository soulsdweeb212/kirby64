#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9560[];
extern s32 D_800EA520[];
void func_801DC258_ovl10(void);
void func_800B1EC8(s32, void *, s32, s32);

void func_801DC45C_ovl10(void) {
    s32 old = D_800DDC50[*D_8004A7C4];

    switch (D_800EA520[*D_8004A7C4]) {
    case 0:
        if (old != 1) {
            D_800DDC50[*D_8004A7C4] = 1;
        }
        break;
    case 1:
        if (old != 2) {
            D_800DDC50[*D_8004A7C4] = 2;
        }
        break;
    case 2:
        switch (D_800E9560[*D_8004A7C4]) {
        case 0:
            D_800DDC50[*D_8004A7C4] = 7;
            break;
        case 1:
            D_800DDC50[*D_8004A7C4] = 5;
            break;
        case 2:
            D_800DDC50[*D_8004A7C4] = 3;
            break;
        }
        break;
    }
    if (old != D_800DDC50[*D_8004A7C4]) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DC258_ovl10, D_800DDC50[*D_8004A7C4], old);
    }
}
