#include "common.h"

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    s32 unk44;
    u8 pad48[0xA0 - 0x48];
    s32 unkA0;
    u8 padA4[0xCC - 0xA4];
    f32 unkCC;
    s16 unkD0;
    u16 unkD2;
    u8 padD4[0xE4 - 0xD4];
    s32 unkE4;
} Struct8012E7C0;

typedef struct {
    u8 pad0[0x54];
    u8 unk54;
} Struct800DFBD0_C;

typedef struct {
    u8 pad0[0xC];
    Struct800DFBD0_C *unkC;
} Struct800DFBD0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern Struct800DFBD0 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern Struct8012E7C0 D_8012E7C0;
void func_800A7678(s32);
void func_8011D67C(void);
void func_8011E0E8(void);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_801217B8(void);
f32 func_80123144(f32 x);
s32 func_80153984_ovl5(void);

extern f32 D_801976A8;
extern f32 D_801976AC;
extern f32 D_801976B0;
extern f32 D_801976B4;

void func_8017E54C_ovl5(s32 arg0) {
    s32 flag;

    func_80153984_ovl5();
    if (D_8012E7C0.unk44 != 1) {
        func_801217B8();
    }
    if (D_8012E7C0.unk30 != 0) {
        D_800E4010[*D_8004A7C4] = 0;
        func_8011D67C();
        return;
    }
    if (D_8012E7C0.unkA0 != 0) {
        if (D_800DFBD0[*D_8004A7C4]->unkC->unk54 == 2) {
            func_8011E0E8();
        }
    } else if (D_8012E7C0.unk40 != 0.0f) {
        D_8012E7C0.unk40 -= D_801976A8;
        if (D_8012E7C0.unk40 <= 0.0f) {
            D_8012E7C0.unk40 = 0;
        }
        D_800E4010[*D_8004A7C4] = -D_8012E7C0.unk40;
    }
    if (D_800E8920[*D_8004A7C4] != 0) {
        D_800E6690[*D_8004A7C4] = 0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801976AC;
        D_8012E7C0.unk44 = 0;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        if (D_800E8920[*D_8004A7C4] != 0) {
            if (D_8012E7C0.unkD2 == 0) {
                if (D_800D6FEA & 0x8000) {
                    D_8012E7C0.unk44 = 1;
                    D_800E8920[*D_8004A7C4] = 0;
                    flag = ((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0;
                    if (flag) {
                        func_800A7678(0x10B);
                        D_8012E7C0.unkCC = 4.0f;
                        D_800E3210[*D_8004A7C4] = 8.5f;
                        D_800E3750[*D_8004A7C4] = D_801976B0;
                        D_800E3C90[*D_8004A7C4] = 8.5f;
                    } else {
                        func_800A7678(0xF7);
                        D_8012E7C0.unkCC = 8.0f;
                        D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
                        D_800E3750[*D_8004A7C4] = D_801976B4;
                        D_800E3C90[*D_8004A7C4] = 16.0f;
                    }
                }
            } else {
                D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
            }
        } else if (D_800E3210[*D_8004A7C4] > 0.0f) {
            if (D_800E3210[*D_8004A7C4] < D_8012E7C0.unkCC) {
                if (D_8012E7C0.unkD2 == 0) {
                    D_8012E7C0.unkD2++;
                    D_8012E7C0.unk44 = 2;
                }
            }
            if (D_8012E7C0.unkE4 != 0) {
                D_800E3210[*D_8004A7C4] = 0;
                D_8012E7C0.unk44 = 2;
            }
        } else if (D_8012E7C0.unkD2 != 0) {
            D_8012E7C0.unk44 = 2;
        }
    } else if (D_800E8920[*D_8004A7C4] != 0 && D_8012E7C0.unkD2 != 0) {
        D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        if (D_800E3210[*D_8004A7C4] > 0.0f && D_8012E7C0.unkD2 == 0) {
            func_8011EBD4();
        }
        func_8011ED68();
    }
}
