#include "common.h"

typedef struct { s32 id; } Obj;
typedef struct { u8 pad[0x8C]; void *unk8C; } Ent;
void func_8000B6BC(s32);
void func_800AA018(s32);
void D_801AE7E0(s32);
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Ent *D_800E1B50[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3AD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern f32 D_800EA8A0[];
extern u8 D_801DA9B8[];
extern f32 D_801E30DC;
extern f32 D_801E30E0;

void func_801E0BDC_ovl13(s32 arg0) {
    Ent *e;
    Obj *p;
    s32 i;

    i = D_8004A7C4->id * 4;
    e = *(Ent **)((u8 *)D_800E1B50 + i);
    *(s32 *)((u8 *)D_800DDFD0 + i) = 1;
    func_800AA018(0x10460);
    p = D_8004A7C4;
    D_800E3590[p->id] = 0.0f;
    i = p->id * 4;
    *(f32 *)((u8 *)D_800E3050 + i) = *(f32 *)((u8 *)D_800E3590 + i);
    D_800E3AD0[p->id] = D_801E30DC;
    D_800E3210[p->id] = D_801E30E0;
    i = p->id * 4;
    *(f32 *)((u8 *)D_800E33D0 + i) = (*(f32 *)((u8 *)D_800EA8A0 + i) - *(f32 *)((u8 *)D_800E2950 + i)) / 100.0f;
    D_801AE7E0(15);
    D_800E9C60[D_8004A7C4->id] = 0x10635;
    func_8000B6BC(80);
    e->unk8C = D_801DA9B8;
    D_800E98E0[D_8004A7C4->id] = 2;
    func_8000B6BC(20);
    D_800DDC50[D_8004A7C4->id] = 2;
}
