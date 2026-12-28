#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern s32 D_800E0D50[];
extern f32 D_800EC660[];

s32 func_80219CE8_ovl8(void) {
    f32 v;
    if (D_800DD710[D_800E0D50[*D_8004A7C4]] == -1) {
        return 0;
    }
    v = D_800EC660[*D_8004A7C4];
    if ((v <= 1.4835298f) || (4.7996554f <= v)) {
        return 1;
    }
    if ((v <= 3.2288592f) && (3.0543263f <= v)) {
        return 2;
    }
    if ((v <= 1.6580629f) && (1.4835298f <= v)) {
        return 3;
    }
    if ((v <= 4.7996554f) && (4.6251225f <= v)) {
        return 4;
    }
    return 0;
}
