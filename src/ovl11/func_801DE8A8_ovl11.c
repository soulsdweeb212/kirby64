#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_800AFA14(void);

s32 func_801DCC48_ovl11();                      /* extern */

void func_801DE8A8_ovl11(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    func_801DCC48_ovl11();
    D_800E9720[*D_8004A7C4] = 0xB4;
    D_800EA6E0[*D_8004A7C4] = 6.0f;
    D_800EA8A0[*D_8004A7C4] = -0.25f;
    func_800AFA14();
}
