#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

void func_80121284(s32 arg0) {
    if (D_8012E7C0.unkC == 0) {
        D_8012E7C0.unk17 = arg0;
    }
}

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E6A10[];
extern u8 D_8012E7D7;

s32 func_80121194(void) {
    if (D_8012E7D7 == 0) {
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && (D_800D6FE8 & 0x200)) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && (D_800D6FE8 & 0x100))) {
            return 1;
        }
    }
    return 0;
}

s32 func_801210FC(void) {
    if (D_8012E7D7 == 0) {
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && (D_800D6FE8 & 0x100)) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && (D_800D6FE8 & 0x200))) {
            return 1;
        }
    }
    return 0;
}

extern s32 D_800E8AE0[];
void func_800A7678(s32);
s32 func_80121658(void);

s32 func_801217B8(void) {
    if (func_80121658() != 0) {
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            func_800A7678(0x149);
            return 1;
        } else {
            func_800A7678(0x149);
            return 1;
        }
    }
    return 0;
}
