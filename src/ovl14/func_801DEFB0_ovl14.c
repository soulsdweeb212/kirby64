#include "common.h"

typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[4]; s32 unk18; u8 pad1C[0x3C]; s32 unk58; } P;
typedef struct { u8 pad[4]; struct { u8 pad[0x34]; f32 unk34; } *unk4; } P4;
typedef struct { u8 pad[0x8C]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern f32 D_800E3050[], D_800EA6E0[], D_800EAC20[];
extern s32 D_800E9E20[], D_800E0D50[], D_800DFF50[];
extern O *D_800E1B50[];
extern void *D_800DFBD0[];
extern u8 D_801D8E98[], D_801D9120[];
extern void func_801E1E88_ovl14(s32);
extern void func_801E19D0_ovl14(s32, s32, s32);
void func_801DEFB0_ovl14(s32 arg0) {
    D_800EA6E0[D_800E0D50[*D_8004A7C4]] = D_800E3050[*D_8004A7C4];
    ((P4 *)D_800DFBD0[*D_8004A7C4])->unk4->unk34 += D_800EAC20[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] >= 0x2B) {
        func_801E1E88_ovl14(arg0);
    }
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D8E98;
    func_801E19D0_ovl14(((P *)D_800DFBD0[*D_8004A7C4])->unk10, ((P *)D_800DFBD0[*D_8004A7C4])->unk58, 0);
    if (D_800DFF50[*D_8004A7C4] == 0x103D7) {
        D_800E1B50[*D_8004A7C4]->unk8C = D_801D9120;
        func_801E19D0_ovl14(((P *)D_800DFBD0[*D_8004A7C4])->unk18, 0, 0);
    }
    D_800E9E20[*D_8004A7C4]++;
}
