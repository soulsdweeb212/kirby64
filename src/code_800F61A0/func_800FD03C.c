#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern u8 D_801244DC[];
extern u8 D_801244A4[];
extern s32 func_80199568();
extern s32 func_800A447C(u16, s32, void *);

void func_800FD03C(s32 arg0) {
    func_80199568();
    func_800A447C(D_800E77A0[*D_8004A7C4], 0x2C, D_801244DC);
}

void func_800FCFF0(s32 arg0) {
    func_80199568();
    func_800A447C(D_800E77A0[*D_8004A7C4], 0xE, D_801244A4);
}
