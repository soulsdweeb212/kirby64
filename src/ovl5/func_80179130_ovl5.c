#include "common.h"

typedef struct {
    u8 pad0[5];
    u8 f5;
    u8 pad6[0xD - 6];
    s8 fD;
    u8 padE[0x17 - 0xE];
    u8 f17;
    u8 pad18[0x30 - 0x18];
    s32 f30;
    u8 pad34[0x44 - 0x34];
    s32 f44;
    u8 pad48[0xB8 - 0x48];
    u8 fB8;
    u8 padB9;
    u16 fBA;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern Struct8012E7C0 D_8012E7C0;
void func_80122F6C(s32, s32);
s32 func_80179060_ovl5(f32);

s32 func_80179130_ovl5(void) {
    if (D_8012E7C0.f17 != 0 || D_8012E7C0.fD != 2 || D_8012E7C0.f5 == 0x14) {
        return 0;
    }
    switch (D_8012E7C0.fB8) {
    case 0:
    case 1:
    case 2:
    default:
        return 0;
    case 3:
        if (func_80179060_ovl5(40.0f) != 0 || D_800E8920[*D_8004A7C4] != 0) {
            return 0;
        }
        func_80122F6C(0x1C, 0x14);
        break;
    case 4:
        if (func_80179060_ovl5(40.0f) != 0 || D_800E8920[*D_8004A7C4] != 0) {
            return 0;
        }
        func_80122F6C(0x1D, 0x14);
        break;
    case 5:
        if (func_80179060_ovl5(60.0f) == 0) {
            return 0;
        }
        func_80122F6C(0x1E, 0x14);
        break;
    case 6:
        return 0;
    case 7:
        if (func_80179060_ovl5(40.0f) != 0 || D_800E8920[*D_8004A7C4] != 0) {
            return 0;
        }
        func_80122F6C(0x20, 0x14);
        break;
    case 8:
        if (D_8012E7C0.fBA == 0) {
            if (func_80179060_ovl5(40.0f) != 0) {
                return 0;
            }
            func_80122F6C(0x21, 0x14);
        }
        break;
    case 9:
        if (func_80179060_ovl5(60.0f) == 0) {
            return 0;
        }
        func_80122F6C(0x22, 0x14);
        break;
    }
    D_8012E7C0.f44 = 0;
    D_8012E7C0.f30 = 0;
    return 1;
}
