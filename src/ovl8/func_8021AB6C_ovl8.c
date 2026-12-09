#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);

extern s32 D_8021CE1C;

void func_8021AB6C_ovl8(s32 arg0) {
    func_8019BB58();
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8021CE1C);
}
