#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EAFA0[];
extern f32 D_8021CEA0;
void func_8019F3F0(void);
void func_801D4C50_ovl8(void);

void func_801D4BC8_ovl8(s32 arg0) {
    s32 *p = D_8004A7C4;

    D_800EAFA0[*p] += D_8021CEA0;
    if (D_800EAFA0[*p] >= 1.0f) {
        D_800EAFA0[*p] = 1.0f;
    }
    func_8019F3F0();
    func_801D4C50_ovl8();
}
