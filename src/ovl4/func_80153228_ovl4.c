#include "common.h"

extern s32 D_800E02D0[];
typedef struct { char p[0x2C]; void *f2c; char q[0x1C]; s32 f4c; } R;
extern R *D_800DE350[];
void func_800AD1A0(void);
void func_801548F8_ovl4(void);
void func_800ACB7C(s32);
void func_800B1900(u16);
void func_8015314C_ovl4(s32, s32);
void func_80153228_ovl4(s32 a0) {
    R *r;
    s32 s;
    r = D_800DE350[a0];
    s = D_800E02D0[a0];
    if (r->f2c == (void *)func_800AD1A0 || r->f2c == (void *)func_801548F8_ovl4) {
        if (r->f4c != 0) func_800ACB7C(r->f4c);
        func_800B1900(a0);
        func_8015314C_ovl4(s, 1);
    } else {
        func_800B1900(a0);
        func_8015314C_ovl4(s, 0);
    }
}
