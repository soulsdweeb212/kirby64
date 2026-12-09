#include "common.h"

typedef struct { u8 pad0[0x30]; f32 unk30; f32 unk34; f32 unk38; } Part;
typedef struct { u8 pad0[0x8]; Part *unk8; u8 padC[4]; Part *unk10; Part *unk14; } Parts;

extern s32 *D_8004A7C4;
extern Parts *D_800DFBD0[];

void func_801DF314_ovl15(void) {
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 += 0.05235988f;
    while (D_800DFBD0[*D_8004A7C4]->unk8->unk30 > 6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk8->unk30 -= 6.2831855f;
    }
    while (D_800DFBD0[*D_8004A7C4]->unk8->unk30 < -6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk8->unk30 += 6.2831855f;
    }
    D_800DFBD0[*D_8004A7C4]->unk8->unk38 -= 0.02617994f;
    while (D_800DFBD0[*D_8004A7C4]->unk8->unk38 > 6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk8->unk38 -= 6.2831855f;
    }
    while (D_800DFBD0[*D_8004A7C4]->unk8->unk38 < -6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk8->unk38 += 6.2831855f;
    }
    D_800DFBD0[*D_8004A7C4]->unk10->unk34 += 0.02617994f;
    while (D_800DFBD0[*D_8004A7C4]->unk10->unk34 > 6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk10->unk34 -= 6.2831855f;
    }
    while (D_800DFBD0[*D_8004A7C4]->unk10->unk34 < -6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk10->unk34 += 6.2831855f;
    }
    D_800DFBD0[*D_8004A7C4]->unk14->unk34 += 0.05235988f;
    while (D_800DFBD0[*D_8004A7C4]->unk14->unk34 > 6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk14->unk34 -= 6.2831855f;
    }
    while (D_800DFBD0[*D_8004A7C4]->unk14->unk34 < -6.2831855f) {
        D_800DFBD0[*D_8004A7C4]->unk14->unk34 += 6.2831855f;
    }
}
