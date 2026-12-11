#include "common.h"

typedef struct Obj { s32 id; } Obj;
typedef struct Thing { u8 pad[0x98]; void *f98; } Thing;
void func_801ACF84(s32);
void func_801ACF5C(s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32, Thing *);
void func_800AA018(s32);
void func_800B78AC(void);
extern Obj *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Thing *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern u8 D_801CB4DC[];
extern f32 D_8021DDDC;
extern f32 D_8021DDE0;

void func_80214C9C_ovl8(s32 arg0) {
    Obj *p = D_8004A7C4;
    Thing *t = D_800E1B50[p->id];

    D_800DEF90[p->id] = func_800B78AC;
    D_800DF150[p->id] = func_801ACF5C;
    t->f98 = D_801CB4DC;
    D_800E8920[D_8004A7C4->id] = 0;
    func_800A9864(0x100A2, 0x23, 0x10, t);
    func_800AA018(0x10560);
    p = D_8004A7C4;
    D_800E6690[p->id] = 0.0f;
    D_800E64D0[p->id] = D_800E6690[p->id];
    D_800E6850[p->id] = D_8021DDDC;
    D_800E3210[p->id] = -1.0f;
    D_800E3750[p->id] = D_8021DDE0;
    D_800E3C90[p->id] = 10.0f;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
