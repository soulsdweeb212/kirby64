#include "common.h"

typedef struct {
    s16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    s16 unk8[6];
    u16 unk14;
    u8 unk16;
    u8 unk17;
    s16 unk18[2];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
} S_80035B20;

void func_80035B20(S_80035B20 *s) {
    s32 base;
    u16 shift;
    u32 prod;

    base = (s->unk16 == 2) ? 0x100 : 0x200;
    shift = 6 - s->unk17;
    if (s->unk14 == 0x33) {
        s->unk1C = s->unk2 >> shift;
        s->unk1E = (base / s->unk1C) * 4;
        s->unk24 = s->unk1C * 2;
        s->unk26 = s->unk1E * s->unk24;
        s->unk20 = (s->unk26 >> 1) - 1;
        s->unk22 = 0x7FF / s->unk1C + 1;
    } else {
        s->unk1C = (s->unk6 >> shift) + 3;
        s->unk1E = (base / s->unk1C) * 4;
        s->unk24 = (s->unk2 >> shift) * 2;
        prod = s->unk1E * s->unk24;
        s->unk26 = prod >> 16;
        s->unk20 = prod & 0xFFFF;
        s->unk22 = s->unk1E - 1;
    }
}
