#include "common.h"

typedef struct { u8 pad[0x98]; s32 f98; } Ent;
extern s32 *D_8004A7C4;
extern s32 D_800DF150[], D_800E0D50[], D_800E8920[];
extern Ent *D_800E1B50[];
extern f32 D_800D6B10, D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[], D_800EC660[], D_800EC820[];
extern f32 D_801E312C;
extern s32 D_801CB470, D_801E2834;
extern void D_801ABBA0(void);
extern void D_80199F58(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern void func_801A3E80(s32);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801E2610_ovl13(s32 arg0) {
    s32 sp1C;
    Ent *sp18;

    sp1C = D_800E0D50[*D_8004A7C4];
    sp18 = D_800E1B50[*D_8004A7C4];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    D_801ABBA0();
    D_800DF150[*D_8004A7C4] = (s32)&D_801E2834;
    sp18->f98 = (s32)&D_801CB470;
    D_800E8920[*D_8004A7C4] = 0;
    D_80199F58(arg0);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10567);
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 6.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (ABSF(D_800E64D0[sp1C]) + 6.0f);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 6.0f;
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = D_801E312C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_8000B6BC(0x78);
    func_801A3E80(arg0);
}
