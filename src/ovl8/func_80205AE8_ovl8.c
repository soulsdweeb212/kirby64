#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);

void func_80205AE8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800B3520();
    func_800A9EA4(0x10237);
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.5f;
    D_800E6850[*D_8004A7C4] = 1.0f;
    func_800AFA14();
}
