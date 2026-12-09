#include "common.h"

typedef struct { u8 pad[0x40]; f32 unk40; u8 pad44[4]; f32 unk48; } Y;
typedef struct { u8 pad[0x10]; Y *unk10; } X;
typedef struct { u8 pad[0x8C]; void *unk8C; } O;
typedef struct { s32 a; s32 b; } Z;
extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern X *D_800DFBD0[];
extern O *D_800E1B50[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_801D96E4[];
extern u8 D_801D972C[];
extern Z D_801F0120;
extern void func_801DF314_ovl15(void);
extern void func_801DC314_ovl15(s32, s32, s32);
extern void func_801DB698_ovl15(s32);
void func_801E2820_ovl15(s32 arg0) {
    func_801DF314_ovl15();
    D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk10->unk40 = D_800EA6E0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk10->unk48 = D_800EA6E0[*D_8004A7C4];
    if (D_801F0120.b <= 0) {
        D_800E1B50[*D_8004A7C4]->unk8C = D_801D972C;
    } else {
        D_800E1B50[*D_8004A7C4]->unk8C = D_801D96E4;
    }
    if (D_800D70B0 != 0 || D_801F0120.b <= 0) {
        func_801DC314_ovl15(0, 0, 0);
    } else {
        func_801DB698_ovl15(0);
    }
}
