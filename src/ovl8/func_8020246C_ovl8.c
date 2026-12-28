#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_8021C7CC;
void func_800A447C(s32, s32, void *);

void func_8020246C_ovl8(s32 arg0) {
    if (D_800E7880[*D_8004A7C4] == 1) {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    if (D_800E7880[*D_8004A7C4] == 2) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    }
    D_800E7880[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_8021C7CC);
}
