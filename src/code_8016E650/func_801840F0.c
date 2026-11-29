#include "common.h"

extern u32 D_8018EE48;
extern u16 D_8018EE4A;
extern u32 D_8018EE4C;
extern s32 D_800DE350[], D_800EA360[], D_800EA520[];
extern void func_800ACBDC(s32);
extern void func_800B1900(u16);
void func_801840F0(void) {
    if (D_8018EE48 != 0x29A) {
        func_800ACBDC(D_800DE350[D_8018EE48]);
        func_800B1900(D_8018EE4A);
        D_8018EE48 = 0x29A;
    }
    if (D_8018EE4C != 0x29A) {
        if (D_800EA360[D_8018EE4C] != 0x29A) {
            func_800B1900(D_800EA360[D_8018EE4C]);
        }
        if (D_800EA520[D_8018EE4C] != 0x29A) {
            func_800B1900(D_800EA520[D_8018EE4C]);
        }
        func_800B1900(D_8018EE4C);
        D_8018EE4C = 0x29A;
    }
}
