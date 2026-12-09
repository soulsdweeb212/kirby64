#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

s32 func_80199688(s32);                         /* extern */

void func_801D29BC_ovl8(s32 arg0) {
    func_801A0D74(arg0);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_80199688(arg0);
    }
    func_8019F3B0();
}
