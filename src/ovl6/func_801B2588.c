#include "common.h"

void pad_801B2588(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

void func_801B2588(s32 arg0) {
    s32 pad;
    s32 v;
    f32 f;
    s32 i;

    D_800DDFD0[*D_8004A7C4] = 1;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x10091);
    while (1) {
        f = (func_8019A900(&v) != 0) ? (f32)v : func_8019B608(0);
        if (f != D_800E6A10[*D_8004A7C4]) {
            D_800E9020[*D_8004A7C4] = 0.0f;
            for (i = 0; i < 16; i++) {
                D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? -0.09817477f : 0.09817477f;
                func_8000B6BC(1);
            }
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
            do {
                D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.09817477f : -0.09817477f;
                func_8000B6BC(1);
                i--;
            } while (i != 0);
            D_800E9020[*D_8004A7C4] = 0.0f;
        }
        func_8000B6BC(1);
    }
}
