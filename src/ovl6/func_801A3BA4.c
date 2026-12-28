#include "common.h"
typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x3D - 0x34];
    s8 unk3D;
    u8 pad3E[0x4C - 0x3E];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 pad58[0x6C - 0x58];
    s32 unk6C;
} S_801A3BA4;

void func_800B19F4(s32, s32);
void func_801A3B40(void);
extern s32 *D_8004A7C4;
extern S_801A3BA4 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E83E0[];

void func_801A3BA4(void) {
    S_801A3BA4 *s = D_800E1B50[*D_8004A7C4];
    if (D_800E83E0[*D_8004A7C4] == 2) {
        s->unk3D = 0xF;
    } else {
        s->unk3D = 0xF;
    }
    s->unk6C = D_800E83E0[*D_8004A7C4];
    s->unk30 = D_800E83E0[*D_8004A7C4];
    s->unk4C = D_800E25D0[*D_8004A7C4];
    s->unk50 = D_800E2790[*D_8004A7C4];
    s->unk54 = D_800E2950[*D_8004A7C4];
    func_801A3B40();
    func_800B19F4(0x3E, *D_8004A7C4);
}
