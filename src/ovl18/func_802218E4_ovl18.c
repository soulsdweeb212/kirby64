#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022ABC0;

void func_802218E4_ovl18(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_8022ABC0);
    func_8021F5CC_ovl18();
}
