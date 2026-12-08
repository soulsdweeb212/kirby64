#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[], D_800E98E0[], D_800E9C60[], D_80189BE0[];
extern s32 D_8018EDD4, D_8018EDD8, D_8018EDDC;
extern char func_800AD1A0[], func_800B1434[];
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACB7C(s32);
void func_800B1F68(s32, void *);
s32 func_8017FBA4(s32, s32, s32, s32);
void func_8017FC58(s32, s32, f32);

void pad_8017FD84(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_8017FD84(s32 arg0) {
    s32 pad;
    s32 s2, s3;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_8018EDD8 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    s3 = func_8017FBA4(arg0, D_8018EDD4, D_80189BE0[2], D_80189BE0[3]);
    while (1) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            if (D_800E98E0[*D_8004A7C4] == 1) {
                s2 = func_8017FBA4(arg0, D_8018EDD4, D_80189BE0[0], D_80189BE0[1]);
            } else if (D_800E98E0[*D_8004A7C4] == 2) {
                s2 = func_8017FBA4(arg0, D_8018EDD4, D_80189BE0[4], D_80189BE0[5]);
            }
            func_8017FC58(arg0, D_800E98E0[*D_8004A7C4], D_800E9C60[D_8018EDDC] >= 0xD ? 4.0f : 2.0f);
            func_800ACB7C(s3);
            s3 = s2;
            D_800E98E0[*D_8004A7C4] = 0;
        }
        func_8000B6BC(1);
    }
}
