#include "common.h"

typedef struct {
    u8 pad0[0xB];
    u8 unkB;
    u8 padC[0x17 - 0xC];
    u8 unk17;
    u8 pad18[0x24 - 0x18];
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0xE4 - 0x34];
    s32 unkE4;
    u8 padE8[0xFC - 0xE8];
    s32 unkFC;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E7CE0[];
extern S_8012E7C0 D_8012E7C0;
extern u16 D_8012BCA0;
void func_8011CF58(void);
void func_8011D67C(void);
s32 func_801217B8(void);
s32 func_80122460(void);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_80174284_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (D_8012E7C0.unkE4 != 0) {
        if (func_80122460() != 0) {
            if (D_8012E7C0.unk24 != 0) {
                D_8012E7C0.unk24 = 0;
                D_800E7CE0[*D_8004A7C4] = 0x2D;
            }
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            if (D_800E3210[*D_8004A7C4] > 0) {
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = 65535.0f;
            }
            D_8012BCA0 &= 7;
            func_80122F6C(0xA, 0xD);
            return;
        }
        D_800E3210[*D_8004A7C4] = 0.0f;
    }
    if (D_8012E7C0.unkFC != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
    }
    if (D_8012E7C0.unk17 != 0 && (D_8012E7C0.unkB == 1 || D_8012E7C0.unkB == 2)) {
        if (D_8012E7C0.unk24 != 0) {
            D_8012E7C0.unk24 = 0;
        }
    } else if (D_8012E7C0.unk30 != 0) {
        if (D_8012E7C0.unk24 != 0) {
            D_8012E7C0.unk24 = 0;
            D_800E7CE0[*D_8004A7C4] = 0x2D;
        }
        func_8011D67C();
    }
}
