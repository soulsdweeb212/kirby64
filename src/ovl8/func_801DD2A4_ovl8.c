#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u32 D_800E8920[];
extern s32 D_800E9AA0[];
extern f32 D_800EB160[];
extern s32 D_801CB788;

void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);

void func_801DD2A4_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB788;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = 0.0f;
    while (D_800E8920[*D_8004A7C4] == 1) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
