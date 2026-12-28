#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);

void func_801D8478_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_8000B6BC(20);
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
