#include "common.h"

typedef struct { char pad[0x10]; struct { char pad[0x40]; f32 f40; char p2[4]; f32 f48; } *u10; } EN;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800B33F4(void *);
s32 func_801E1F40_ovl15(void);
extern u32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800DDC50[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800E3210[], D_800E3050[], D_800E3590[], D_800E3750[];
extern EN *D_800DFBD0[];
extern f32 D_801EFF10, D_801EFF14, D_801EFF18, D_801EFF1C, D_801EFF20, D_801EFF24, D_801EFF28, D_801EFF2C, D_801EFF30, D_801EFF34, D_801EFF38, D_801EFF3C, D_801EFF40, D_801EFF44, D_801EFF48, D_801EFF4C;
#define I (*D_8004A7C4)
#define CHK if (func_801E1F40_ovl15()) func_800A7678(0x1B9);
void func_801E20D8_ovl15(s32 arg0) {
    D_800DDFD0[I] = 8;
    func_800AA018(0x104E0);
    CHK
    D_800EA6E0[I] = 1.0f;
    D_800EA8A0[I] = D_801EFF10;
    D_800E3210[I] = -2.0f;
    D_800E3050[I] = 4.0f;
    D_800E3590[I] = D_801EFF14;
    func_8000B6BC(0x23);
    D_800E3750[I] = D_801EFF18;
    func_8000B6BC(5);
    CHK
    D_800EA6E0[I] = 2.5f;
    D_800EA8A0[I] = 0.0f;
    D_800E3050[I] = -4.0f;
    D_800E3590[I] = D_801EFF1C;
    func_8000B6BC(5);
    D_800E3210[I] = 2.0f;
    D_800E3750[I] = 0.0f;
    func_8000B6BC(0x23);
    CHK
    D_800EA6E0[I] = 2.5f;
    D_800EA8A0[I] = D_801EFF20;
    D_800E3050[I] = 4.0f;
    D_800E3590[I] = D_801EFF24;
    func_8000B6BC(0x23);
    D_800E3750[I] = D_801EFF28;
    func_8000B6BC(5);
    CHK
    D_800EA6E0[I] = 1.0f;
    D_800EA8A0[I] = 0.0f;
    D_800E3050[I] = -4.0f;
    D_800E3590[I] = D_801EFF2C;
    func_8000B6BC(5);
    D_800E3210[I] = -2.0f;
    D_800E3750[I] = 0.0f;
    func_8000B6BC(0x23);
    CHK
    D_800EA6E0[I] = 1.0f;
    D_800EA8A0[I] = D_801EFF30;
    D_800E3050[I] = 4.0f;
    D_800E3590[I] = D_801EFF34;
    func_8000B6BC(0x23);
    D_800E3750[I] = D_801EFF38;
    func_8000B6BC(5);
    CHK
    D_800EA6E0[I] = 2.5f;
    D_800EA8A0[I] = 0.0f;
    D_800E3050[I] = -4.0f;
    D_800E3590[I] = D_801EFF3C;
    func_8000B6BC(5);
    D_800E3210[I] = 2.0f;
    D_800E3750[I] = 0.0f;
    func_8000B6BC(0x23);
    CHK
    D_800EA6E0[I] = 2.5f;
    D_800EA8A0[I] = D_801EFF40;
    D_800E3050[I] = 4.0f;
    D_800E3590[I] = D_801EFF44;
    func_8000B6BC(0x23);
    D_800E3750[I] = D_801EFF48;
    func_8000B6BC(5);
    CHK
    D_800EA6E0[I] = 1.0f;
    D_800EA8A0[I] = 0.0f;
    D_800E3050[I] = -4.0f;
    D_800E3590[I] = D_801EFF4C;
    func_8000B6BC(5);
    D_800E3210[I] = -2.0f;
    D_800E3750[I] = 0.0f;
    func_8000B6BC(0x23);
    CHK
    D_800EA6E0[I] = 1.0f;
    D_800DFBD0[I]->u10->f40 = D_800EA6E0[I];
    D_800DFBD0[I]->u10->f48 = D_800EA6E0[I];
    func_800B33F4(D_800DFBD0);
    D_800DDC50[I] = 0xB;
}
