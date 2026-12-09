#include "common.h"

typedef struct { u8 pad[4]; struct { u8 pad[0x34]; f32 unk34; f32 unk38; } *unk4; struct { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } *unk8; u8 padC[4]; s32 unk10; u8 pad14[4]; s32 unk18; u8 pad1C[0x40]; s32 unk5C; } O;
extern s32 *D_8004A7C4;
extern f32 D_800EADE0[], D_800EAC20[], D_800EAFA0[], D_800E3210[], D_800D70D8[], D_800E25D0[], D_800E2950[];
extern O *D_800DFBD0[];
extern s32 D_800E8920[], D_800D709C;
extern void func_801A0D74(s32);
extern void func_801E3A84_ovl12(s32, s32, s32);
extern void func_801E3958_ovl12(s32);
void func_801E11D0_ovl12(s32 arg0) {
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 += D_800EADE0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk4->unk34 += D_800EAC20[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk8->unk38 += D_800EAFA0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    if (D_800E3210[*D_8004A7C4] != 0.0f) {
        O *o = D_800DFBD0[*D_8004A7C4];
        func_801E3A84_ovl12(o->unk5C, o->unk10, o->unk18);
    }
    func_801E3958_ovl12(arg0);
    if (D_800D709C != 0) {
        D_800E25D0[*D_8004A7C4] = D_800D70D8[1];
        D_800E2950[*D_8004A7C4] = D_800D70D8[2];
    }
}
