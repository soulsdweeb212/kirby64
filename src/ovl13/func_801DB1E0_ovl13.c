#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);

extern s32 D_801E2EA0;

void func_801DB1E0_ovl13(s32 arg0) {
    func_8019BB58();
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 3, &D_801E2EA0);
}
