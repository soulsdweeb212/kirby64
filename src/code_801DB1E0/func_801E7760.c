#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern char D_801F454C;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);

void func_801E7760(s32 arg0)
{
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74(arg0);
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F454C);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801E6030();
    }
}
