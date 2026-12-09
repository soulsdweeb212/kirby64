#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern u16 D_800D6FE8;
extern s32 D_8012E7F4;
extern char D_80196E10[];

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x2F];
    s32 unk34;
    u8 pad38[0x119];
    u8 unk151;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

s32 func_801210FC(void);
void func_80122F6C(s32, s32);
void func_800A4270(char *, ...);

s32 func_80151938_ovl5(void) {
    if (D_8012E7C0.unk151 != 0 && !(D_8012E7C0.unk34 & 1) && D_8012E7C0.unk4 == 0 &&
        D_800E3210[*D_8004A7C4] <= 0.0f && func_801210FC() != 0) {
        func_80122F6C(0xF, 0xC);
        return 6;
    }
    return 0;
}


