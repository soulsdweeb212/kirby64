#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E6690[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_801F31E4_ovl8(s32 arg0) {
    f32 *temp_v0;

    D_800E9AA0[*D_8004A7C4] = 0xA;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_8000B6BC(0xA);
    temp_v0 = &D_800E6690[*D_8004A7C4];
    *temp_v0 = -*temp_v0;
    func_800AFA14();
}
