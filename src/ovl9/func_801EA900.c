#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
extern char D_801F45CC;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E5F60(void);
void func_801E6030(void);
void func_8019BE9C(s32);

void func_801EA900(s32 arg0)
{
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74(arg0);
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_801F45CC);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        if (D_800EA1A0[*D_8004A7C4] != 0) {
            func_801E5F60();
        }
        func_8019BE9C(1);
        func_801E6030();
    }
}
