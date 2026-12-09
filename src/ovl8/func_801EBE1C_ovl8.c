#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C0C4;

void func_801EBE1C_ovl8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_8021C0C4);
    func_801A0D74(arg0);
    func_8019F3B0();
}
