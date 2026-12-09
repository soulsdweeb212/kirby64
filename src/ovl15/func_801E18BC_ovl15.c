#include "common.h"

typedef struct { u8 pad0[0x1C]; f32 unk1C; f32 unk20; } Part;
typedef struct { u8 pad0[0xC]; Part *unkC; u8 pad10[4]; Part *unk14; u8 pad18[4]; Part *unk1C; u8 pad20[4]; Part *unk24; } Parts;

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Parts *D_800DFBD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_801EFF08;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);

void func_801E18BC_ovl15(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 7;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_801EFF08;
    if (D_800EA6E0[*D_8004A7C4] != 0.0f) {
        D_800E9E20[*D_8004A7C4] = 0;
        if (D_800DFBD0[*D_8004A7C4]->unk14->unk20 > 10.0f) {
            D_800E9E20[*D_8004A7C4] |= 1;
        }
        if (D_800DFBD0[*D_8004A7C4]->unk1C->unk1C > 10.0f) {
            D_800E9E20[*D_8004A7C4] |= 8;
        }
        if (D_800DFBD0[*D_8004A7C4]->unk24->unk20 < -10.0f) {
            D_800E9E20[*D_8004A7C4] |= 2;
        }
        if (D_800DFBD0[*D_8004A7C4]->unkC->unk1C < -10.0f) {
            D_800E9E20[*D_8004A7C4] |= 4;
        }
        D_800EA6E0[*D_8004A7C4] = -10.0f;
        func_800A7678(0x1AA);
        while (D_800E9E20[*D_8004A7C4] != 0) {
            func_8000B6BC(1);
        }
        switch (D_800D70A0) {
        case 0:
            func_800AA018(0x1047D);
            func_800AA154(0x1047C);
            break;
        case 1:
            func_800AA018(0x10477);
            func_800AA154(0x10476);
            break;
        case 2:
            func_800AA018(0x10483);
            func_800AA154(0x10482);
            break;
        }
        D_800EA6E0[*D_8004A7C4] = 0.0f;
    } else {
        D_800E9E20[*D_8004A7C4] = 0;
    }
    D_800DDC50[*D_8004A7C4] = 7;
}
