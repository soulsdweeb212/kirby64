#include "common.h"

typedef struct { u8 pad0[0x10]; s32 *unk10; } Sub88;
typedef struct { u8 pad0[0x3C]; u8 unk3C; u8 pad3D[0x88 - 0x3D]; Sub88 *unk88; u8 pad8C[0x98 - 0x8C]; void *unk98; } Obj;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4C50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800E9020[];
extern u8 D_801F4148[];
extern f32 D_801F4BEC;
extern f32 D_801F4BF0;
extern f32 D_801F4BF4;
void func_800B79F4(void);
void func_801EE990(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AFA14(f32);
void func_800FD570(s32, s32, f32, s32, f32);
void D_801BC794(s32);

void func_801EE5B0(s32 arg0) {
    Obj *s = D_800E1B50[*D_8004A7C4];
    f32 v;

    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DF150[*D_8004A7C4] = func_801EE990;
    s->unk98 = D_801F4148;
    s->unk3C = 0;
    D_800E9020[*D_8004A7C4] = 0.0f;
    if (D_800E25D0[*D_8004A7C4] < D_800E25D0[0]) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801F4BEC;
    func_800A7678(0x1D2);
    func_800FD570(0, 1, 0.0f, *s->unk88->unk10, 0.0f);
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800E3750[*D_8004A7C4] = -1.0f;
        D_800E3C90[*D_8004A7C4] = 30.0f;
    } else {
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = D_801F4BF0;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -4.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 4.0f;
    func_800AA018(0x10280);
    func_800AA018(0x10281);
    while (D_800E8E60[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_801BC794(6);
    func_8000B6BC(0x1E);
    v = D_801F4BF4;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = v;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = v;
    func_800AFA14(v);
}
