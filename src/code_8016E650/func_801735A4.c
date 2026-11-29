#include "common.h"

extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 func_800AEC08(s32, s32, s32);
extern s32 func_8016FF88(s32);
extern s32 func_80172B10(s32, s32);
extern void func_80172B38(f32 *, s32, s32);
extern s32 func_80172C50(s32);

void func_801735A4(void) {
    s32 i, j;
    s32 a, b;
    s32 t;
    f32 sp48[3];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 12; j++) {
            a = func_800AEC08(8, 0, 0x70);
            D_800E98E0[a] = 2;
            D_800E9AA0[a] = i;
            D_800E9C60[a] = j;
            func_80172B38(sp48, i, j);
            D_800EA6E0[a] = sp48[2];
            t = func_80172B10(i, j);
            if (t == 0xD || t == 0xE) {
                b = func_800AEC08(8, 0, 0x70);
                D_800E98E0[b] = 0xB;
                D_800E9AA0[b] = i;
                D_800E9C60[b] = j;
                D_800EA520[a] = b;
            }
            if (func_8016FF88(t) != 0) {
                b = func_800AEC08(8, 0, 0x70);
                D_800E98E0[b] = 0xC;
                D_800E9AA0[b] = i;
                D_800E9C60[b] = j;
                D_800EA520[a] = b;
            }
            if (func_80172C50(j) != 0) {
                b = func_800AEC08(8, 0, 0x70);
                D_800E98E0[b] = 0x10;
                D_800E9AA0[b] = i;
                D_800E9C60[b] = j;
            }
        }
    }
}
