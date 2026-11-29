#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800EC4A0[];
extern s32 func_80018A44(s32);
extern void func_800AA018(s32);

void func_801E499C(void) {
    s32 v = 0;
    if (D_800DD8D0[*D_8004A7C4] >> 30) {
        if (D_800EC4A0[*D_8004A7C4] == 0) {
            v = func_80018A44(2);
        }
        D_800EC4A0[*D_8004A7C4] = v;
        if (D_800EC4A0[*D_8004A7C4] == 0) {
            func_800AA018(0x10313);
            func_800AA018(0x10312);
        } else {
            func_800AA018(0x10311);
            func_800AA018(0x10310);
        }
    }
}
