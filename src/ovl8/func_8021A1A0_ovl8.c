#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern u8 D_801CB470[];
void func_800A447C(s32, s32, void *);
void func_800B67A8(s32 arg0);
void func_8019BB58(void);
void func_801A3280(void);

extern s32 D_8021CE00;

void func_8021A1A0_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    *(u8 **)(p + 0x98) = D_801CB470;
    func_8019BB58();
    func_801A3280();
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_8021CE00);
}
