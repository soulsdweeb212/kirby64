#include "common.h"

typedef struct { s32 id; } Obj;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFBB4(s32, Obj *);
void func_800B4924(void);
void func_8019D958(u16);
extern Obj *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E17D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800EBBE0[];
extern u8 func_801DC2F4[];

void func_801DC13C_ovl14(s32 arg0) {
    Obj *p;
    s32 id;

    p = D_8004A7C4;
    D_800E4390[p->id] = 0.0f;
    D_800E4010[p->id] = D_800E41D0[p->id] = D_800E4390[p->id];
    D_800E9020[p->id] = 0.0f;
    D_800E17D0[p->id] = D_800E9020[p->id];
    D_800DEF90[p->id] = func_800B4924;
    D_800DF150[p->id] = func_801DC2F4 + 0x1C;
    func_800A9864(0x1008F, 0x23, 0x10);
    func_800AFBB4(1, D_8004A7C4);
    func_800AA018(0x10526);
    func_800AA154(0x10525);
    func_800AA018(0x10528);
    func_800AA154(0x10527);
    func_800AA018(0x1052A);
    func_800AA018(0x10529);
    while (D_800E98E0[D_800EBBE0[id = D_8004A7C4->id]] < 2) {
        func_8000B6BC(1);
    }
    func_8019D958(id);
}
