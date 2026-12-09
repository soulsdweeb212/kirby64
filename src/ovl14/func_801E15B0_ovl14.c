#include "common.h"

typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[4]; s32 unk18; u8 pad1C[0x3C]; s32 unk58; } P;
typedef struct { u8 pad[0x8C]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern f32 D_800E2790[], D_800E3750[], D_800E3210[], D_800E3C90[], D_801E68A4;
extern s32 D_800E9AA0[];
extern O *D_800E1B50[];
extern P *D_800DFBD0[];
extern u8 D_801D92D0[], D_801D90FC[];
extern void func_800FB914(s32);
extern void func_800A7678(s32);
extern void func_801E19D0_ovl14(s32, s32, s32);
extern void func_801E1C20_ovl14(s32);
void func_801E15B0_ovl14(s32 arg0) {
    if (D_800E2790[*D_8004A7C4] < -80.0f) {
        D_800E2790[*D_8004A7C4] = -80.0f;
        func_800FB914(3);
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_801E68A4;
        D_800E9AA0[*D_8004A7C4] = 1;
        func_800A7678(0x19D);
    }
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D92D0;
    func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->unk10, D_800DFBD0[*D_8004A7C4]->unk58, 0);
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D90FC;
    func_801E19D0_ovl14(D_800DFBD0[*D_8004A7C4]->unk18, 0, 0);
    func_801E1C20_ovl14(arg0);
}
