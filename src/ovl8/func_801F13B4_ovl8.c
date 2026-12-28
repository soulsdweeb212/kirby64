#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800EA6E0[];
void func_801A0D74(void);
void func_801F1440_ovl8(f32);

void func_801F13B4_ovl8(void) {
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    func_801A0D74();
    func_801F1440_ovl8(D_800EA6E0[*D_8004A7C4]);
}
