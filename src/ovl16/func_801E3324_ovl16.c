#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern s32 D_800EA6E0[];
extern s32 D_800EA8A0[];
extern s32 D_800EAA60[];
void func_80018CA0(void *);
void func_80019090(void *, s32, s32);

void func_801E3324_ovl16(f32 *arg0) {
    arg0[0] = 0.0f;
    arg0[1] = 0.0f;
    arg0[2] = 1.0f;
    func_80018CA0(arg0);
    func_80019090(arg0, 1, D_800EA6E0[D_800E0D50[D_800E0D50[*D_8004A7C4]]]);
    func_80019090(arg0, 2, D_800EA8A0[D_800E0D50[D_800E0D50[*D_8004A7C4]]]);
    func_80019090(arg0, 4, D_800EAA60[D_800E0D50[D_800E0D50[*D_8004A7C4]]]);
}
