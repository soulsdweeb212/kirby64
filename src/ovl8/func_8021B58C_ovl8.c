#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CE44;

void func_8021B58C_ovl8(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8021CE44);
}
