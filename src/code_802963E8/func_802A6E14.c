#include "common.h"

typedef struct { char pad[0x3C]; s32 u3C; } Arg;
typedef struct { char pad[0x34]; s32 u34; } Ent;
extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Ent *D_800E1B50[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6D90[];
extern void *D_800E9AA0[];
extern char D_8022EB54[];
extern f32 D_8022FA98;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B4924(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_8019F000(void *, f32 *, s32, f32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_802A6E14(Arg *arg0) {
    f32 v[3];
    Ent *ent = D_800E1B50[*D_8004A7C4];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    func_800AA018(0x105F0);
    func_800AA018(0x105F1);
    func_8000B6BC(1);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC(0x5F);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    v[2] = 0.0f;
    v[0] = 0.0f;
    v[1] = 30.0f;
    func_800A7678(0x1F6);
    func_8019F000(D_800E9AA0[D_800E0D50[*D_8004A7C4]], v, 0x14, -0.45f);
    D_800E6D90[*D_8004A7C4] = D_8022FA98;
    D_800E17D0[*D_8004A7C4] = 0.0f;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = D_8022EB54;
    func_800AA018(0x105F0);
    func_800AA018(0x105F1);
    ent->u34 = func_800A8100(0, 2, 0x34, arg0->u3C);
    func_800AFA14();
}
