#include "common.h"

extern s32 D_800DD710[];
extern s32 D_800E83E0[];

typedef struct { s32 unk0; u16 unk4; u8 pad6[6]; u8 unkC; u8 padD[7]; u32 unk14; } A0;
typedef struct { s32 unk0; u8 pad4[5]; u8 unk9; u8 padA[2]; s32 unkC; s32 unk10; } A1;

void func_80110E94(A0 *arg0, A1 *arg1) {
    s32 id = arg1->unk0;
    s32 kind = arg0->unk0;
    u32 f;

    if (arg0->unk4 & 6) {
        return;
    }
    if (id == -1) {
        return;
    }
    f = arg0->unk14;
    if (f & 0x40000000) {
        return;
    }
    if (arg1->unk10 & 0x80000000) {
        return;
    }
    if (arg1->unkC == 0xA && D_800DD710[kind] != 0x17) {
        D_800E83E0[id] = 6;
        return;
    }
    switch (arg1->unk9) {
    case 1:
        if ((f & 1) || (f & 0x80000000)) {
            D_800E83E0[id] = 6;
            return;
        }
        break;
    case 2:
        if ((f & 2) || (f & 0x80000000)) {
            D_800E83E0[id] = 6;
            return;
        }
        break;
    case 3:
        if ((f & 4) || (f & 0x80000000)) {
            D_800E83E0[id] = 6;
            return;
        }
        break;
    }
    D_800E83E0[id] = (arg0->unkC << 16) + 2;
}
