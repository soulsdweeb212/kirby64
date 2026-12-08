#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern s32 D_8018A4D8;

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

void func_80182A1C(s32 arg0) {
    func_800A9864(D_8018A4D8, 0x1869F, 0x10);
    while (1) {
        D_800E41D0[*D_8004A7C4] += -3.47427531e-10f;
        if (D_800E41D0[*D_8004A7C4] >= 1.471095039e-38f) {
            D_800E41D0[*D_8004A7C4] -= 1.471095039e-38f;
        }
        func_8000B6BC(1);
    }
}
