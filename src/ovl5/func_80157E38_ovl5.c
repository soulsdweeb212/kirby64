#include "common.h"

extern u8 D_8012E7C4;
void func_800AA78C(s32, s32, f32);
void func_801230E8(s32, s32, s32);

void func_80157E38_ovl5(s32 arg0) {
    switch (D_8012E7C4) {                           /* irregular */
    case 0:
        func_800AA78C(0x2009B, 0x20007, 6.0f);
        func_801230E8(0x2009B, 0x2009C, 0);
        return;
    case 1:
        func_800AA78C(0x20169, 0x20009, 6.0f);
        func_801230E8(0x20169, 0x2016A, 0);
        return;
    case 2:
        func_800AA78C(0x200C3, 0x20007, 6.0f);
        func_801230E8(0x200C3, 0x200C4, 0);
        return;
    }
}
