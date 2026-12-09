#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DDC50[];
extern s32 D_800E9AA0[];
extern u8 func_801E5B08[];
s32 func_80018A44(s32);

void func_801E1F1C_ovl12(s32 arg0) {
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
        D_800E9AA0[*D_8004A7C4] = 1;
        break;
    case 1:
        if (func_80018A44(2) == 0) {
            D_800E9AA0[*D_8004A7C4] = 0;
        } else {
            D_800E9AA0[*D_8004A7C4] = 2;
        }
        break;
    case 2:
        D_800E9AA0[*D_8004A7C4] = 0;
        break;
    }
    D_800DDC50[*D_8004A7C4] = ((void **)(func_801E5B08 + 0xE8))[D_800E9AA0[*D_8004A7C4]];
}
