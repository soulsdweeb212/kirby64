#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
void func_8019F3F0(void);

s32 func_801DF454_ovl8(s32);                    /* extern */

void func_801DF154_ovl8(s32 arg0) {
    if (D_800E3750[*D_8004A7C4] != 0.0f) {
        func_8019F3F0();
    }
    func_801DF454_ovl8(arg0);
}
