#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_801A3280(void);

void func_801D3E10_ovl8(s32 arg0) {
    func_801A3280();
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x1001F);
    func_800AFA14();
}
