#include "common.h"

extern u8 D_8012E7C4;
void func_800AA78C(s32, s32, f32);
void func_801230E8(s32, s32, s32);

void func_80157D58_ovl5(s32 arg0) {
    switch (D_8012E7C4) {                           /* irregular */
    case 0:
        func_800AA78C(0x20141, 0x20007, 6.0f);
        func_801230E8(0x20141, 0x20142, 0);
        return;
    case 1:
        func_800AA78C(0x2017F, 0x20009, 6.0f);
        func_801230E8(0x2017F, 0x20180, 0);
        return;
    case 2:
        func_800AA78C(0x200D1, 0x20007, 6.0f);
        func_801230E8(0x200D1, 0x200D2, 0);
        return;
    }
}
