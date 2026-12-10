#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800AF9B8(u16 a, u8 b);
void func_800B6684(s32 arg0);

extern s32 D_801CDA58;

void func_801C1F44(s32 arg0) {
    func_800AF9B8(0x2BU, 0x10U);
    D_800DEF90[*D_8004A7C4] = func_800B6684;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_801CDA58);
}
