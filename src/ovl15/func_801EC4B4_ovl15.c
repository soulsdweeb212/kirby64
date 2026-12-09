#include "common.h"

typedef struct { u8 pad0[0x10]; f32 unk10; } Sub80;
typedef struct { u8 pad0[0x80]; Sub80 *unk80; } Obj;
typedef struct { u8 pad0[0x10]; s32 unk10; } State;

extern s32 *D_8004A7C4;
extern State D_800D7098;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Obj *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_801F00E0;
extern f32 D_801F00E4;
void func_801EC7E4_ovl15(void);
void func_800B7560(void);
s32 D_801ACC34(s32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA154(s32);
void func_800B33F4(Obj *);
void func_800FB914(s32);
void func_8019D958(u16);

void func_801EC4B4_ovl15(s32 arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];
    s32 r;

    obj->unk80->unk10 = 20.0f;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801EC7E4_ovl15;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4(obj);
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
    case 1:
        while (D_800D7098.unk10 < 2) {
            func_8000B6BC(1);
        }
        break;
    case 2:
    case 3:
    default:
        while (D_800D7098.unk10 < 3) {
            func_8000B6BC(1);
        }
        break;
    }
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_801F00E0;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E2790[*D_8004A7C4] > 20.0f) {
        func_8000B6BC(1);
    }
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_801F00E4;
    D_800E2790[*D_8004A7C4] = 20.0f;
    func_800FB914(1);
    func_800A7678(0x1B5);
    r = D_801ACC34(0x34, 1);
    if (r != 0) {
        D_800E8E60[r] = 1;
    }
    func_800AA154(0x104BF);
    func_8019D958(*D_8004A7C4);
}
