#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CA10;

void func_8020BB00_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 0x1C;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021CA10);
}
