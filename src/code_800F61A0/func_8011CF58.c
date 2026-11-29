#include "common.h"

typedef struct {
    u8 pad0[4];
    s8 unk4;
    u8 pad5[0xC - 5];
    s8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
    s8 unk18;
    u8 pad19[0x68 - 0x19];
    s16 unk68;
    u8 pad6A[0x94 - 0x6A];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[0xA8 - 0xA0];
    s32 unkA8;
    s32 unkAC;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

void func_8011E4E4(s8 arg0) {
    D_8012E7C0.unk17 = 1;
    D_8012E7C0.unk18 = 1;
    D_8012E7C0.unkC = arg0;
    D_8012E7C0.unk68 = 1;
}

extern s32 D_800BE4F8;
extern s32 D_800D6B54;
extern s32 D_800D6B58;
extern s32 D_800D708C;
extern u8 *D_801290D8;
extern s8 D_8012E7D7;
void func_80020998(s32, s32);
void func_800A75B0(s32, s32);
void func_800BBFE0(f32);
void func_800FA414(s32);

void func_8011D40C(void) {
    if (D_800D6B54 == 0) {
        D_8012E7D7 = 1;
        func_800BBFE0(-6.0f);
        D_800D6B54 = 1;
        D_800D6B58 = 0x96;
        D_800BE4F8 = 6;
        func_800FA414(6);
        D_800D708C = *(u16 *)(D_801290D8 + 0x14);
        func_80020998(0, 0x7800);
        func_800A75B0(0, 5);
    }
}

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
void func_800AECC0(f32);
void func_800AED20(f32);

void func_8011CF58(void) {
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
    } else {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
    }
}

extern s32 D_800D6F10;
extern s32 D_800D6F18[8];

void func_8011C87C(void) {
    s32 i;

    D_8012E7C0.unk4 = 0;
    D_8012E7C0.unkAC = 0;
    D_8012E7C0.unkA8 = 0;
    D_8012E7C0.unk9C = 0;
    D_8012E7C0.unk98 = 0;
    D_8012E7C0.unk94 = 0;
    for (i = 0; i < 8; i++) {
        D_800D6F18[i] = 0;
    }
    D_800D6F10 = 0;
}
