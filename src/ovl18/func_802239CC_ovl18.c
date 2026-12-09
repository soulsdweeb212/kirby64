#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8022AC34;

void func_802239CC_ovl18(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8022AC34);
}
