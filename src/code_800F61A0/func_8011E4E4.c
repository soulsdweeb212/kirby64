#include "common.h"

typedef struct {
    u8 pad0[4];
    s8 unk4;
    u8 pad5[0xC - 5];
    s8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
    s8 unk18;
    u8 pad19[0x68 - 0x19];
    s16 unk68;
    u8 pad6A[0x94 - 0x6A];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[0xA8 - 0xA0];
    s32 unkA8;
    s32 unkAC;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

void func_8011E4E4(s32 arg0) {
    D_8012E7C0.unk17 = 1;
    D_8012E7C0.unk18 = 1;
    D_8012E7C0.unkC = arg0;
    D_8012E7C0.unk68 = 1;
}

extern s32 D_800D6F10;
extern s32 D_800D6F18[8];

void func_8011C87C(void) {
    s32 *p;
    Struct8012E7C0 *s = &D_8012E7C0;

    s->unk4 = 0;
    s->unkAC = 0;
    s->unkA8 = 0;
    s->unk9C = 0;
    s->unk98 = 0;
    s->unk94 = 0;
    for (p = D_800D6F18; p != D_800D6F18 + 8; p++) {
        *p = 0;
    }
    D_800D6F10 = 0;
}
