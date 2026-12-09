#include "common.h"

typedef struct { u8 pad[0x20]; f32 unk20; } B4;
typedef struct { u8 pad[0x30]; f32 unk30; } B8;
typedef struct { u8 pad[4]; B4 *unk4; B8 *unk8; u8 padC[4]; s32 unk10; u8 pad14[4]; s32 unk18; u8 pad1C[0x40]; s32 unk5C; } O;
extern s32 *D_8004A7C4;
extern f32 D_800EA6E0[], D_800EB320[], D_800EB160[], D_800EADE0[];
extern O *D_800DFBD0[];
extern s32 D_800E8920[], D_800E83E0[], D_800DDC50[], D_800DE510[];
extern void func_801A0D74(s32);
extern void func_801E3A84_ovl12(s32, s32, s32);
extern void func_800B1EC8(s32, void *);
extern void func_801DB2D8_ovl12(void);
extern void func_801E3958_ovl12(s32);
void func_801E0928_ovl12(s32 arg0) {
    O *o;
    D_800EA6E0[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
    D_800EB320[*D_8004A7C4] = D_800EB160[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = D_800DFBD0[*D_8004A7C4]->unk4->unk20;
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 += D_800EADE0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    o = D_800DFBD0[*D_8004A7C4];
    func_801E3A84_ovl12(o->unk5C, o->unk10, o->unk18);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 7;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB2D8_ovl12);
    }
    func_801E3958_ovl12(arg0);
}
