#include "common.h"

void func_8000B6BC(s32);
void func_800AFA14(void);
s32 func_80161720(void);
s32 func_80164914(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DF150[];
extern s32 D_800EA520[];
extern s32 D_8018E020;
extern u8 D_8018E024;
extern s32 D_8018E030[];
extern u8 D_8018E220;
extern u8 D_80162E30[];

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; }

void func_80162CCC(s32 arg0) {
    s32 i;

    D_800DF150[*D_8004A7C4] = D_80162E30;
    D_800DDA90[*D_8004A7C4] = 0x24;
    while (1) {
        if (D_8018E220 != 0 && func_80161720() != 0) {
            if (D_8018E020 == 0) {
                D_8018E020 = 0x3C;
                D_8018E024 = 1;
                for (i = 0; i < 4; i++) {
                    if (func_80164914(i) == 0) {
                        D_800EA520[D_8018E030[i]] = 0xD;
                    }
                }
                func_800AFA14();
            }
        }
        func_8000B6BC(1);
    }
}
