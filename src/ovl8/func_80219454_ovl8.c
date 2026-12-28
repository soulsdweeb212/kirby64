#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AA154(s32);
void func_800AFA14(void);
s32 func_8019A900(s32 *);
extern s32 D_801CCF70;

void func_80219454_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    s32 sp28;

    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(p + 0x98) = &D_801CCF70;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    func_800AA154(0x100A8);
    func_8000B6BC(8);
    if (func_8019A900(&sp28) != 0 && (f32)sp28 != D_800E6A10[*D_8004A7C4]) {
        if (p[0x3C] == 0) {
            p[0x3C]++;
        }
    }
    while (p[0x3C] != 0) {
        func_8000B6BC(1);
    }
    D_800EA520[*D_8004A7C4] = 1;
    func_800AFA14();
}
