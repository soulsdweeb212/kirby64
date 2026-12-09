#include "common.h"

typedef struct { u8 pad[0x24]; f32 unk24; u8 pad28[8]; f32 unk30; f32 unk34; f32 unk38; } Sub8025108C;
typedef struct { s32 unk0; Sub8025108C *unk4; Sub8025108C *unk8; } Obj8025108C;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[];
extern Obj8025108C *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[], D_800E6690[], D_800E6A10[], D_800E7B20[];
extern s32 D_800E98E0[];
extern u8 D_801D9384[], D_801DAE1C[];
extern f32 D_801E5D78, D_801E5D7C, D_801E5D80;
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800BC1FC(s32);

void func_801E135C_ovl12(s32 arg0) {
    func_800AED20(0.0f);
    func_800AECC0(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 8;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9384;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801DAE1C;
    func_800B33F4();
    D_800DFBD0[*D_8004A7C4]->unk4->unk24 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 = D_801E5D78;
    D_800DFBD0[*D_8004A7C4]->unk4->unk34 = D_801E5D7C;
    D_800DFBD0[*D_8004A7C4]->unk8->unk38 = 0.0f;
    func_800A9F98(0x10412, 3.0f);
    func_800AA018(0x10426);
    func_8000B6BC(0x1E);
    func_800BC1FC(D_800E7B20[*D_8004A7C4]);
    func_8000B6BC(0x30);
    while (D_800E98E0[D_800E0D50[*D_8004A7C4]] == 3) {
        func_8000B6BC(1);
    }
    func_800AF27C();
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E5D80;
    D_800DDC50[*D_8004A7C4] = 10;
}
