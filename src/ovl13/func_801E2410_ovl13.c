#include "common.h"

typedef struct Obj { s32 id; } Obj;
typedef struct Thing { u8 pad[0x98]; void *f98; } Thing;
void D_801ACF84(s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32, Thing *);
void func_800AA018(s32);
void func_8019B9B0(void);
void func_800B78AC(void);
extern Obj *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Thing *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800EC2E0[];
extern u8 D_801CB4DC[];
extern u8 func_801E206C[];
extern f32 D_801E3120;
extern f32 D_801E3124;
extern f32 D_801E3128;

void func_801E2410_ovl13(s32 arg0) {
    Obj *p = D_8004A7C4;
    Thing *t = D_800E1B50[p->id];

    D_800DDA90[p->id] = 0x25;
    D_800DEF90[p->id] = func_800B78AC;
    D_800DF150[p->id] = &func_801E206C[0x30C];
    t->f98 = D_801CB4DC;
    D_800E8920[D_8004A7C4->id] = 0;
    func_800A9864(0x100A8, 0x23, 0x10, t);
    func_8019B9B0();
    func_800AA018(0x10567);
    p = D_8004A7C4;
    switch (D_800EC2E0[p->id]) {
    case 0:
        D_800E3210[p->id] = 0.0f;
        D_800E3750[p->id] = D_801E3120;
        D_800E3C90[p->id] = 5.25f;
        break;
    case 1:
        D_800E3210[p->id] = 0.0f;
        D_800E3750[p->id] = D_801E3124;
        D_800E3C90[p->id] = 7.0f;
        break;
    case 2:
        D_800E3210[p->id] = 0.0f;
        D_800E3750[p->id] = D_801E3128;
        D_800E3C90[p->id] = 8.75f;
        break;
    }
    func_8000B6BC(0x5A);
    D_801ACF84(arg0);
}
