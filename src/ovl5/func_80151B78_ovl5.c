#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x12];
    u8 unk17;
    u8 pad18[0x18];
    s32 unk30;
} S_8012E7C0;

s32 func_801210B4();
void func_80122F6C(s32, s32);
extern s32 D_800D6FAC;
extern u16 D_800D6FE8;
extern S_8012E7C0 D_8012E7C0;

s32 func_80151B78_ovl5(void) {
    if (D_8012E7C0.unk17 != 0) {
        if (D_8012E7C0.unk30 != 0) {
            func_80122F6C(0, 1);
            return 0xD;
        }
        return 0;
    }
    if (D_8012E7C0.unk30 != 0) {
        func_80122F6C(0, 1);
        return 0xD;
    }
    if (func_801210B4() == 0) {
        switch (D_8012E7C0.unk4) {
        case 0:
            break;
        case 1:
            if (D_800D6FAC == 0 && (D_800D6FE8 & 0x400)) {
                func_80122F6C(0xB, 0x10);
                return 0xD;
            }
            break;
        case 2:
            break;
        }
    } else {
        func_80122F6C(1, 3);
        return 0xD;
    }
    return 0;
}
