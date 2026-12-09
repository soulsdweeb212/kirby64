#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B7138(s32 arg0);

extern s32 D_8022AC98;

void func_802250EC_ovl18(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7138;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8022AC98);
}
