#include "common.h"

typedef struct { s32 id; } Obj;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFBB4(s32, Obj *);
void func_800B4924(void);
void func_8019D958(u16);
extern Obj *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DFF50[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E9020[];
extern u8 func_801DCCB8[];

void func_801DCB64_ovl14(s32 arg0) {
    Obj *p;

    p = D_8004A7C4;
    D_800E4390[p->id] = 0.0f;
    D_800E4010[p->id] = D_800E41D0[p->id] = D_800E4390[p->id];
    D_800E9020[p->id] = 0.0f;
    D_800E17D0[p->id] = D_800E9020[p->id];
    D_800DEF90[p->id] = func_800B4924;
    D_800DF150[p->id] = func_801DCCB8 + 0xF0;
    func_800A9864(0x100DA, 0x23, 0x10);
    p = D_8004A7C4;
    switch (D_800DFF50[D_800E0D50[p->id]]) {
        case 0x103BD:
        case 0x103BF:
            D_800E4550[p->id] = 3.0f;
            break;
        case 0x103C1:
        default:
            D_800E4550[p->id] = 1.5f;
            break;
    }
    func_800AFBB4(0, p);
    while (D_800DFF50[D_800E0D50[D_8004A7C4->id]] == 0x103BD || D_800DFF50[D_800E0D50[D_8004A7C4->id]] == 0x103BF ||
           D_800DFF50[D_800E0D50[D_8004A7C4->id]] == 0x103C1) {
        func_8000B6BC(1);
    }
    func_8019D958(D_8004A7C4->id);
}
