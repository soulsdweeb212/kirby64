#include "common.h"

extern void func_8000B6BC(s32);
extern void func_800AFA14(void);
extern void func_800B1F68(s32, void (*)(void));
extern void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern u8 D_8016CC88[];
extern s32 D_8018E260;

void func_8016CB7C(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = D_8016CC88;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DDA90[*D_8004A7C4] = 0x24;
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_8000B6BC(0x1E);
    D_8018E260 = 0x3C;
    func_800AFA14();
}
