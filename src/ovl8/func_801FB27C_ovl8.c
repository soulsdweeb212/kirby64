#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);
void func_8019BB58(void);

extern s32 D_8021C5C0;

void func_801FB27C_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    func_8019BB58();
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8021C5C0);
}
