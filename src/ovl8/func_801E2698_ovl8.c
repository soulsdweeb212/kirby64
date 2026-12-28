#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
void func_8019F3B0(void);
void func_801A0D74(void);

void func_801E2698_ovl8(void) {
    func_801A0D74();
    if (D_800E3210[*D_8004A7C4] > 0.0f) {
        D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4] + D_800E3210[*D_8004A7C4];
    }
    func_8019F3B0();
}
