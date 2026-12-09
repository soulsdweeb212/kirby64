#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[2];
    u8 unk7;
    u8 pad8[0x2C - 8];
    s32 unk2C;
    s32 pad30;
    s32 unk34;
    f32 unk38;
} Struct8012E7C0;

s32 func_80121194(void);
void func_80122F6C(s32, s32);
extern s32 D_800D6FAC;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern Struct8012E7C0 D_8012E7C0;

s32 func_801519D4_ovl5(void) {
    if (D_8012E7C0.unk4 == 0 && (D_800D6FEA & 0x400)) {
        D_8012E7C0.unk7 = 0;
        func_80122F6C(9, 14);
        return 11;
    }
    if (!(D_8012E7C0.unk34 & 1)) {
        if (D_800D6FAC == 0) {
            if (func_80121194()) {
                D_8012E7C0.unk2C = 14;
                D_8012E7C0.unk34 |= 1;
            } else if ((D_800D6FE8 & 0x300) && !(D_800D6FE8 & 0x400)) {
                D_8012E7C0.unk38 = 0.0f;
                func_80122F6C(1, 3);
                return 11;
            }
        }
    } else if (D_8012E7C0.unk2C != 0) {
        D_8012E7C0.unk2C--;
    } else if ((D_800D6FE8 & 0x300) && !(D_800D6FE8 & 0x400)) {
        D_8012E7C0.unk38 = 0.0f;
        func_80122F6C(1, 3);
        return 11;
    }
    return 0;
}
