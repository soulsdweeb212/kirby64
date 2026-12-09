#include "common.h"

typedef struct {
    u8 pad0[0xC];
    struct { u8 pad0[0x1C]; f32 unk1C; } *unkC;
    u8 pad10[0x1C - 0x10];
    struct { u8 pad0[0x1C]; f32 unk1C; } *unk1C;
    u8 pad20[0x28 - 0x20];
    s32 unk28;
} Model;
typedef struct { u8 pad0[0x20]; f32 unk20; } Part;
typedef struct {
    u8 pad0[0x14];
    Part *unk14;
    u8 pad18[0x24 - 0x18];
    Part *unk24;
    s32 unk28;
} Model2;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Model2 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3590[];
extern f32 D_800E3AD0[];
extern s32 D_800E8E60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_801EF870[];
extern s32 D_801EF87C[][3];
extern f32 D_801EFEFC;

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

void func_801DFF40_ovl15(s32 arg0) {
    s32 r;
    s32 i;
    s32 k;

    D_800DDFD0[*D_8004A7C4] = 3;
    r = func_80018A44(6);
    for (i = 0; i < 3; i++) {
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        while (DIST(D_800E25D0[*D_8004A7C4], D_801EF870[D_801EF87C[r][i]]) > 5.0f) {
            func_800A9EA4(0x10489);
            func_800A9EA4(0x10488);
            D_800E3050[*D_8004A7C4] = (D_801EF870[D_801EF87C[r][i]] < D_800E25D0[*D_8004A7C4]) ? -5.0f : 5.0f;
            func_8000B6BC(1);
        }
        D_800E3590[*D_8004A7C4] = 0.0f;
        D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
        D_800E3AD0[*D_8004A7C4] = D_801EFEFC;
        func_800A8100(6, 2, 6, D_800DFBD0[*D_8004A7C4]->unk28);
        func_8000B6BC(13);
        D_800E9E20[*D_8004A7C4] = 0;
        D_800EA6E0[*D_8004A7C4] = 10.0f;
        func_800A7678(0x1AB);
        func_800AA018(0x10479);
        func_800AA154(0x10478);
        func_800AA018(0x1047B);
        func_800AA018(0x1047A);
        while (D_800E9E20[*D_8004A7C4] != 3) {
            func_8000B6BC(1);
        }
        func_8000B6BC(30);
        func_800A7678(0x1AA);
        k = D_801ACC34(0x30, 0);
        D_800E8E60[k] = 1;
        D_800E2790[k] = D_800E2790[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unk14->unk20;
        k = D_801ACC34(0x30, 2);
        D_800E8E60[k] = 1;
        D_800E2790[k] = D_800E2790[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unk24->unk20;
        D_800EA6E0[*D_8004A7C4] = -10.0f;
        while (D_800E9E20[*D_8004A7C4] != 0) {
            func_8000B6BC(1);
        }
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        func_800AF27C();
        func_800AA018(0x1047D);
        func_800AA154(0x1047C);
    }
    D_800DDC50[*D_8004A7C4] = 7;
}
