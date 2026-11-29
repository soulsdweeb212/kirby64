#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EA1A0[];
extern s32 *D_800E1B50[];
extern s32 *D_800DE350[];
extern s32 D_801F4508[], D_801F450C[];
void func_801E5D98(s32, void *);

void func_801E5F60(void) {
    s32 *o = D_800E1B50[*D_8004A7C4];
    s32 *e = D_800DE350[*D_8004A7C4];
    s32 a = ((s32 *)e[0x3C / 4])[0x10 / 4];
    if (--o[0x70 / 4] == 0) {
        o[0x70 / 4] = 2;
        if ((o[0x6C / 4] ^= 1) != 0) {
            func_801E5D98(a, D_801F4508);
        } else {
            func_801E5D98(a, D_801F450C);
        }
        if (--o[0x68 / 4] == 0) {
            D_800EA1A0[*D_8004A7C4] = 0;
        }
    }
}
