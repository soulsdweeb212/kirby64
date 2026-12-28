#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
s32 func_8019A900(s32 *);

void func_80201B98_ovl8(void) {
    s32 pad;
    s32 sp38;
    f32 f;

    if (func_8019A900(&sp38) != 0) {
        f = sp38;
        if (f != D_800E6A10[*D_8004A7C4]) {
            D_800E6A10[*D_8004A7C4] = f;
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * ((D_800E64D0[*D_8004A7C4] < 0.0f) ? -D_800E64D0[*D_8004A7C4] : D_800E64D0[*D_8004A7C4]);
        }
    }
}
