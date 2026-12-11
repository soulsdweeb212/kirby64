#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
void func_800A7678(s32);
void func_801D7064_ovl8(s32);
void func_801D7140_ovl8(s32);

void func_801D6F8C_ovl8(s32 arg0) {
    D_800E9AA0[*D_8004A7C4]++;
    if (D_800E9AA0[*D_8004A7C4] == 25) {
        func_800A7678(0xA3);
    }
    if (D_800E9AA0[*D_8004A7C4] > 20) {
        func_801D7064_ovl8(D_800DFBD0[*D_8004A7C4][4]);
        if (D_800E83E0[*D_8004A7C4] == 3) {
            func_801D7140_ovl8(arg0);
        }
    }
}
