#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern s32 D_800E98E0[];
void func_800A8100(s32, s32, s32, s32);
void func_801A03B4(void);
s32 func_801A0D74(s32);

void func_801F09E4_ovl8(void *arg0) {
    u32 temp_hi;

    temp_hi = (u32) D_800BE4EC % 6U;
    switch (temp_hi) {                              /* irregular */
    case 0:
        func_800A8100(3, 2, 0x4D, (*(s32 *)((u8 *)(arg0) + 0x3C)));
        break;
    case 2:
        func_800A8100(3, 2, 0x4E, (*(s32 *)((u8 *)(arg0) + 0x3C)));
        break;
    case 4:
        func_800A8100(3, 2, 0x4F, (*(s32 *)((u8 *)(arg0) + 0x3C)));
        break;
    }
    func_801A0D74((s32) arg0);
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801A03B4();
    }
}
