#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDFD0[], D_800DE350[], D_800E9C60[], D_800EA1A0[];
extern struct { s32 f0, f4; } *D_800DFBD0[];
extern char func_801E0B94[];
void func_800A447C(s32, s32, void *);
void func_801DEED0_ovl10(void);
void func_801DEC08_ovl10(s32);

void func_801DF0B4_ovl10(s32 arg0) {
    s32 x = D_800DFBD0[*D_8004A7C4]->f4;
    func_800A447C(D_800DDFD0[*D_8004A7C4], 3, func_801E0B94 + 0x3C);
    if (D_800DE350[*D_8004A7C4] != 0 && D_800D70D8 > 0.0f) {
        if (D_800EA1A0[*D_8004A7C4] != 0) {
            func_801DEED0_ovl10();
        }
        if (D_800E9C60[*D_8004A7C4] == 0) {
            func_801DEC08_ovl10(x);
        }
    }
}
