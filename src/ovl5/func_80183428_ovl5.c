#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 padB[0x16 - 0xB];
    u8 unk16;
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

typedef struct {
    s32 unk0;
    s32 unk4;
} StructDFBD0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern StructDFBD0 *D_800DFBD0[];
extern f32 D_800E4010[];
extern s32 D_80191950;
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80121658(void);
void func_80153984_ovl5(void);
void func_8016C510_ovl5(void);
void *func_8016854C_ovl5(void *, s32, f32);

void func_80183428_ovl5(s32 arg0) {
    s32 flag = 0;

    func_80153984_ovl5();
    func_8011CF58();
    func_80121658();
    if (D_8012E7C0.unk44 != 2) {
        if (D_8012E7C0.unk17 != 0) {
            flag = 1;
        } else if (D_8012E7C0.unk16 == 0) {
            if (D_800D6FEA & 0x4000) {
                flag = 1;
            } else if (D_8012E7C0.unkA == 4) {
                flag = 1;
            }
        } else if (D_800D6FEA & 0x4000) {
            D_8012E7C0.unkA = 4;
        }
    }
    if (flag != 0 && D_8012E7C0.unk44 != 2) {
        D_8012E7C0.unk44 = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
    }
    if (D_8012E7C0.unk30 != 0) {
        func_8011DC5C();
        func_8011E0E8();
        D_800E4010[*D_8004A7C4] = 0.0f;
        func_8011D67C();
        return;
    }
    if (D_8012E7C0.unk3C != 0) {
        func_8016854C_ovl5(&D_80191950, D_800DFBD0[*D_8004A7C4]->unk4, 1.0f);
    }
}
