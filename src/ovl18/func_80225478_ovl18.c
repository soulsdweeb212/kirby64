#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8022ACE8;

void func_80225478_ovl18(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8022ACE8);
}
