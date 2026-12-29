#include "common.h"

typedef struct S1 { u8 pad[0x10]; f32 f10; } S1;
typedef struct S2 { u8 pad[0xC]; S1 **fC; } S2;
typedef struct O { u8 pad0[0x48]; s32 f48; u8 pad4C[0x88 - 0x4C]; S2 *f88; u8 pad8C[0x98 - 0x8C]; s32 f98; } O;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DE350[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern f32 D_800EC9E4;
extern u8 D_801C5360[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AF408(void);
void func_800B3520(void);
void func_80198880(void *);
void func_801A4DFC(s32);
void func_801A5DE8(s32 arg0);
void func_801A6610(void);
s32 func_801AE7E0(s32);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801A57A8(s32 arg0) {
    O *o;
    S1 *s;
    S1 **p;

    o = D_800E1B50[*D_8004A7C4];
    p = o->f88->fC;
    s = *p;
    D_800DF150[*D_8004A7C4] = func_801A5DE8;
    D_800DDA90[*D_8004A7C4] = 0x24;
    o->f48 = 0;
    o->f98 = 0;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800EC4A0[*D_8004A7C4] = 0;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    func_801A6610();
    func_800AF408();
    D_800E9720[*D_8004A7C4] = 0xB4;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = func_801AE7E0(7);
    D_800E4550[*D_8004A7C4] = s->f10;
    D_800E4710[*D_8004A7C4] = s->f10;
    D_800E48D0[*D_8004A7C4] = s->f10;
    func_80198880(D_801C5360);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800A7678(0xC1);
    if (D_800E8E60[*D_8004A7C4] == 1) {
        while (D_800E9AA0[D_800E9C60[*D_8004A7C4]] == 0 && D_800DE350[D_800E9C60[*D_8004A7C4]] != 0) {
            func_8000B6BC(1);
        }
    } else {
        while (ABSF(D_800E3210[*D_8004A7C4] + D_800EC9E4) > ABSF(D_800E3750[*D_8004A7C4]) && D_800E9E20[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        func_800B3520();
        D_800E9FE0[*D_8004A7C4] = 1;
        if (D_800E9E20[*D_8004A7C4] == 0) {
            while (D_800EC4A0[*D_8004A7C4] == 0 && D_800E9720[*D_8004A7C4] != 0 && D_800E9E20[*D_8004A7C4] == 0) {
                func_8000B6BC(1);
                D_800E9720[*D_8004A7C4]--;
            }
            if (D_800E9720[*D_8004A7C4] != 0 && D_800E9E20[*D_8004A7C4] == 0) {
                func_801A4DFC(arg0);
            }
        }
    }
    D_800EC2E0[*D_8004A7C4] = 1;
    func_800A7F74(3, 2, 0x6F, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
