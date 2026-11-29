#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E6310[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern void func_800AA018(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14(void);

void func_801E552C(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 6;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x1033B);
        func_800AA864(0x1033A, 1);
        if (D_800E6310[*D_8004A7C4] != 0) {
            func_800AA018(0x1030B);
            func_800AA864(0x1030A, 1);
        }
        func_800AA018(0x1031D);
        func_800AA864(0x1031C, 1);
    } else {
        func_800AA018(0x1032B);
        func_800AA864(0x1032A, 1);
        if (D_800E6310[*D_8004A7C4] != 0) {
            func_800AA018(0x1030B);
            func_800AA864(0x1030A, 1);
        }
        func_800AA018(0x1031F);
        func_800AA864(0x1031E, 1);
    }
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
