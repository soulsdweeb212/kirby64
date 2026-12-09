#include "common.h"

typedef struct { u8 pad[0x34]; f32 unk34; } Sub;
typedef struct { u8 pad[4]; Sub *unk4; } Ent;
typedef struct { s32 unk0; u8 pad4[0x14 - 4]; s32 unk14; u8 pad18[0x2C - 0x18]; s32 unk2C; u8 pad30[0x3C - 0x30]; s32 unk3C; } Ctl;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800B7138(void);
void func_800B7790(void);
void func_800BC1FC(s32);
void func_800FB914(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern Ctl D_800D7098;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern Ent *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern f32 D_800EAC20[];
extern s32 D_800EBDA0[];

void func_801DEA98_ovl14(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AED20(0.0f);
    func_800AECC0(D_800D6B10);
    func_800B33F4();
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800EBDA0[*D_8004A7C4] = -1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800D7098.unk0 = 0;
    D_800D7154 = -1;
    func_800A7678(0x19F);
    D_800E33D0[*D_8004A7C4] = 13.5f;
    D_800EAC20[*D_8004A7C4] = -0.03926991f;
    D_800E3750[*D_8004A7C4] = 1.0f;
    func_8000B6BC(20);
    D_800E3750[*D_8004A7C4] = -1.0f;
    func_8000B6BC(20);
    D_800E3C90[*D_8004A7C4] = 20.0f;
    D_800EAC20[*D_8004A7C4] = 0.0f;
    D_800DFBD0[*D_8004A7C4]->unk4->unk34 = -1.5707964f;
    D_800E3050[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800DEF90[*D_8004A7C4] = func_800B7138;
    D_800E8E60[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    D_800E8920[*D_8004A7C4] = 0;
    D_800DFBD0[*D_8004A7C4]->unk4->unk34 = 0.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800D7098.unk3C = 3;
    D_800D7098.unk2C = 1;
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800E8E60[*D_8004A7C4] = 1;
    func_800B33F4();
    func_800FB914(3);
    func_800A7678(0x19D);
    func_800A7678(0x19C);
    func_800AA154(0x103DF);
    D_800D7098.unk14 = 1;
    func_800AA018(0x103D7);
    while (D_800D7098.unk3C == 3) {
        func_8000B6BC(1);
    }
    D_800E7B20[*D_8004A7C4] = 6.0f;
    func_800BC1FC(D_800E7B20[*D_8004A7C4]);
    D_800E3590[*D_8004A7C4] = -0.2f;
    D_800E3AD0[*D_8004A7C4] = 2.0f;
    func_800AA864(0x103D7, 4);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 9;
}
