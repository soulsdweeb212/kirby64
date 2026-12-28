#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AA018(s32);
s32 func_8019A9AC(f32, f32);

void func_8020B598_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 0;
    while (1) {
        func_800AA018(0x10040);
        func_8000B6BC(0x13);
        D_800E9AA0[*D_8004A7C4] = 1;
        D_800E9560[*D_8004A7C4] = func_80018A44(0x3C);
        while (D_800E9560[*D_8004A7C4] > 0) {
            D_800E9560[*D_8004A7C4]--;
            func_8000B6BC(1);
            if (func_8019A9AC(640.0f, 640.0f) != 3) {
                D_800DDC50[*D_8004A7C4] = 0;
                D_800E9560[*D_8004A7C4] = 0;
            }
        }
        if (D_800DDC50[*D_8004A7C4] != 1) break;
    }
}
