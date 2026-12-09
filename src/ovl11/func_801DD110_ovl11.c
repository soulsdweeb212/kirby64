#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

extern s32 D_801E2B20;

void func_801DD110_ovl11(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_801E2B20);
}
