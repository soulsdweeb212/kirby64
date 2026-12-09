#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
void func_8019F3F0(void);

s32 func_8020EAD4_ovl8();                       /* extern */

void func_8020EA44_ovl8(void) {
    if (D_800E9AA0[*D_8004A7C4] & 1) {
        func_8020EAD4_ovl8();
    }
    func_8019F3F0();
}
