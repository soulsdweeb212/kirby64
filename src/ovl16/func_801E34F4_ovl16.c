#include "common.h"

void func_8000B6BC(s32);
void func_800B1F68(s32, void *);
void func_800B1434(void);
void func_800B5094(void);
extern u8 func_801E3614[];
extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9FE0[];

void fill_h(void) {}
s32 fill_f(s32 a, s32 b) { return a + b + 1; }

void func_801E34F4_ovl16(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800E0F10[*D_8004A7C4] = 0x1D;
    D_800DF150[*D_8004A7C4] = func_801E3614 + 0x98;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E7B20[*D_8004A7C4] = 1.0f;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    while (1) {
        if (D_800E83E0[*D_8004A7C4] == 1) {
            D_800E9FE0[D_800E0D50[*D_8004A7C4]] = 1;
            D_800D7098[1] = 1;
            while (D_800D7098[1] != 0) {
                D_800E7CE0[*D_8004A7C4] = 0x1E;
                func_8000B6BC(1);
            }
        } else {
            func_8000B6BC(1);
        }
    }
}
