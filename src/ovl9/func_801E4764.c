#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E9E20[], D_800EC4A0[];
extern void func_8000B6BC(s32);
extern void func_800AA018(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14(void);

void func_801E4764(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EC4A0[*D_8004A7C4] = 0;
    func_800AA018(0x1030F);
    func_800AA864(0x1030E, 1);
    func_800AA018(0x10317);
    func_800AA864(0x10316, 1);
    func_800AA018(0x10313);
    func_800AA018(0x10312);
    D_800E9E20[*D_8004A7C4] = 1;
    while (D_800E9E20[*D_8004A7C4] == 1) {
        func_8000B6BC(1);
    }
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AA018(0x10315);
    func_800AA864(0x10314, 1);
    D_800E9E20[*D_8004A7C4] = 3;
    func_800AFA14();
}
