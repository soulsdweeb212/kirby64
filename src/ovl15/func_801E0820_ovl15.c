#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Part;
typedef struct {
    u8 pad0[0xC];
    Part *unkC;
    u8 pad10[0x1C - 0x10];
    Part *unk1C;
    u8 pad20[0x28 - 0x20];
    s32 unk28;
} Model;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Model *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8E60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_801EF8C4[];
extern s32 D_801EF8CC[][2];
extern f32 D_801EFF00;

s32 D_801ACC34(s32, s32);
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AF27C(void);

#define DIST(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

void func_801E0820_ovl15(s32 arg0) {
    s32 r;
    s32 i;
    s32 k;

    D_800DDFD0[*D_8004A7C4] = 4;
    r = func_80018A44(2);
    for (i = 0; i < 2; i++) {
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        while (DIST(D_800E2790[*D_8004A7C4], D_801EF8C4[D_801EF8CC[r][i]]) > 5.0f) {
            func_800A9EA4(0x10489);
            func_800A9EA4(0x10488);
            D_800E3210[*D_8004A7C4] = (D_801EF8C4[D_801EF8CC[r][i]] < D_800E2790[*D_8004A7C4]) ? -5.0f : 5.0f;
            func_8000B6BC(1);
        }
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_801EFF00;
        func_800A8100(6, 2, 6, D_800DFBD0[*D_8004A7C4]->unk28);
        func_8000B6BC(13);
        D_800E9E20[*D_8004A7C4] = 0;
        D_800EA6E0[*D_8004A7C4] = 10.0f;
        func_800A7678(0x1AB);
        func_800AA018(0x10473);
        func_800AA154(0x10472);
        func_800AA018(0x10475);
        func_800AA018(0x10474);
        while (D_800E9E20[*D_8004A7C4] != 12) {
            func_8000B6BC(1);
        }
        func_8000B6BC(30);
        func_800A7678(0x1AA);
        k = D_801ACC34(0x30, 1);
        D_800E8E60[k] = 1;
        D_800E25D0[k] = D_800E25D0[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unk1C->unk1C;
        k = D_801ACC34(0x30, 3);
        D_800E8E60[k] = 1;
        D_800E25D0[k] = D_800E25D0[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unkC->unk1C;
        D_800EA6E0[*D_8004A7C4] = -10.0f;
        while (D_800E9E20[*D_8004A7C4] != 0) {
            func_8000B6BC(1);
        }
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        func_800AF27C();
        func_800AA018(0x10477);
        func_800AA154(0x10476);
    }
    D_800DDC50[*D_8004A7C4] = 7;
}
