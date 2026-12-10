#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E2790[];
extern u8 D_800E7880[];
void func_800AFA14(void);

void func_80210864_ovl8(s32 arg0) {
    f32 *temp_v0;
    f32 *temp_v0_2;
    s32 temp_v1;

    D_800DDFD0[*D_8004A7C4] = 2;
    temp_v1 = *D_8004A7C4;
    if (D_800E7880[temp_v1] == 1) {
        temp_v0 = &D_800E2790[temp_v1];
        *temp_v0 -= 40.0f;
    } else {
        temp_v0_2 = &D_800E2790[temp_v1];
        *temp_v0_2 += 40.0f;
    }
    func_800AFA14();
}
