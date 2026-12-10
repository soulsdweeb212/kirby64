#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
void func_800A447C(s32, s32, void *);
void func_800B7790(void);

extern s32 D_8022ABAC;

void func_802216C8_ovl18(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800E9720[*D_8004A7C4] = 0xF;
    D_800E9560[*D_8004A7C4] = 1;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8022ABAC);
}
