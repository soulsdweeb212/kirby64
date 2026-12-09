#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022AB8C;

void func_80220424_ovl18(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    func_800A447C(D_800DDFD0[*D_8004A7C4], 2, &D_8022AB8C);
    func_8021F5CC_ovl18();
}
