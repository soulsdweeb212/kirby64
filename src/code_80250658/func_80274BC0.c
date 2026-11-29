#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[], D_800DEF90[], D_800DF150[];
typedef struct { char p[0x8C]; void *f8c; } O;
typedef struct { char p[0x40]; u8 f40; } P;
extern O *D_800E1B50[];
extern P *D_800E1B50_p[];
extern void D_801D9A20(void);
void func_801DB400(void);
void func_801DC314(s32, s32, s32);
extern char func_800B7560[], func_801EB20C[];
extern f32 D_800D6B10;
void func_800B33F4(void);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_801A3E80(s32);

void func_80274BC0(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400();
    D_800E1B50[*D_8004A7C4]->f8c = D_801D9A20;
    func_801DC314(0, 0, 0);
}

void func_802791DC(s32 a) {
    P *o = (P *)D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)(func_801EB20C + 0x24);
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x105B2);
    func_800AA154(0x105B1);
    o->f40 = 1;
    func_801A3E80(a);
}

typedef struct { char p[0x20]; f32 f20; } Q;
typedef struct { char p[0x38]; f32 f38; } R;
typedef struct { char p[4]; R *r; char q[4]; Q *q2; } S;
extern S *D_800DFBD0[];
extern f32 D_800EAA60[], D_800EA6E0[];

void func_80279290(s32 a) {
    D_800DFBD0[*D_8004A7C4]->q2->f20 = -D_800EAA60[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->r->f38 = D_800EA6E0[*D_8004A7C4];
}
