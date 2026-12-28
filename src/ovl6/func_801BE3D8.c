#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_801CD8C0;
void func_800A447C(s32, s32, void *);
void func_800B6474(void);

void func_801BE3D8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6474;
    D_800E7880[*D_8004A7C4] -= 2;
    func_800A447C(D_800E7880[*D_8004A7C4], 7, &D_801CD8C0);
}
