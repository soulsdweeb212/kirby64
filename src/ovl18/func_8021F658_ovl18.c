#include "common.h"

typedef struct {
    void (*fn)(void);
    s32 unk4;
} S_802297E0;

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern u8 *D_800E1B50[];
extern u16 D_800E77A0[];
extern S_802297E0 D_802297E0[];
void func_8021FB18_ovl18(void);
void func_8021F4E8_ovl18(void);
s32 func_8021F70C_ovl18(void);

s32 func_8021F658_ovl18(void) {
    u8 *sp24;
    s32 sp20;
    s32 sp1C;
    s32 temp_v0;

    temp_v0 = *D_8004A7C4;
    sp24 = D_800E1B50[temp_v0];
    sp1C = D_800E77A0[temp_v0] - 0x4E;
    sp20 = func_8021F70C_ovl18();
    func_8021F4E8_ovl18();
    if (*D_800D7098 != 0) {
        if (--sp24[0x3D] != 0) {
            D_802297E0[sp1C].fn();
        } else {
            func_8021FB18_ovl18();
        }
    }
    return sp20;
}
