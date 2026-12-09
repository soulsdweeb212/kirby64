#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

s32 func_80211560_ovl8(s32);                    /* extern */

void func_80210800_ovl8(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v1;

    temp_v0 = &D_800E9AA0[*D_8004A7C4];
    temp_v1 = *temp_v0;
    if (temp_v1 > 0) {
        *temp_v0 = temp_v1 - 1;
    } else {
        func_801A0D74(arg0);
    }
    func_80211560_ovl8(arg0);
    func_8019F3B0();
}
