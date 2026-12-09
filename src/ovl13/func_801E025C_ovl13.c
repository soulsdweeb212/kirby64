#include "common.h"

typedef struct { s32 id; } Obj;
typedef struct { u8 pad[0x18]; s32 unk18; s32 unk1C; } Sub94;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad2[0x94 - 0x41]; Sub94 *unk94; } Ent;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A3E80(s32);
extern Obj *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DF150[];
extern Ent *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3E50[];
extern s32 D_800E9C60[];
extern f32 D_801E30C0;

void func_801E025C_ovl13(s32 arg0) {
    Ent *e;
    Obj *p = D_8004A7C4;

    e = D_800E1B50[p->id];
    D_800DDFD0[p->id] = 0;
    D_800DF150[p->id] = 0;
    func_800FD570(0, e->unk94->unk18, 0.0f, 120.0f, 0.0f);
    func_800A7678(e->unk94->unk1C);
    p = D_8004A7C4;
    D_800E3910[p->id] = 0.0f;
    D_800E3050[p->id] = D_800E33D0[p->id] = D_800E3590[p->id] = D_800E3910[p->id];
    D_800E3E50[p->id] = D_801E30C0;
    D_800E3AD0[p->id] = D_800E3E50[p->id];
    D_800E3210[p->id] = -7.0f;
    D_800E9C60[p->id] = 0x10639;
    func_8000B6BC(60);
    e->unk40 = 1;
    func_801A3E80(arg0);
}
