#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D71F8;
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
s32 func_80018A44(s32);
void func_800A7678(s32);
s32 func_801ACCA0(s32, s32, f32, f32);

void func_801831EC_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    s32 idx;

    if (arg1 == 0 && arg2 != 0.0f) {
        idx = func_801ACCA0(0x39, 0, 30.0f, 15.0f);
        D_800E98E0[idx] = D_800E9560[*D_8004A7C4];
        switch (D_800E9560[*D_8004A7C4]) {
            case 2:
                D_800E9C60[*D_8004A7C4] = func_80018A44(8);
                D_800E9AA0[idx] = D_800E9C60[*D_8004A7C4];
                D_800E9720[idx] = 0x78;
                break;
            case 1:
                do {
                    D_800D71F8 = func_80018A44(8);
                } while (D_800D71F8 == D_800E9C60[*D_8004A7C4]);
                D_800E9AA0[*D_8004A7C4] = D_800D71F8;
                D_800E9AA0[idx] = D_800E9AA0[*D_8004A7C4];
                D_800E9720[idx] = 0x5A;
                break;
            case 0:
                for (;;) {
                    D_800D71F8 = func_80018A44(8);
                    if (D_800D71F8 == D_800E9C60[*D_8004A7C4]) continue;
                    if (D_800D71F8 == D_800E9AA0[*D_8004A7C4]) continue;
                    break;
                }
                D_800E98E0[*D_8004A7C4] = D_800D71F8;
                D_800E9AA0[idx] = D_800E98E0[*D_8004A7C4];
                D_800E9720[idx] = 0x3C;
                break;
        }
        func_800A7678(0x53);
    }
}
