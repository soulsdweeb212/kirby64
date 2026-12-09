#include "common.h"

typedef struct Obj { s32 id; } Obj;
void func_8000B6BC(s32);
void func_800AA038(s32, f32, s32);
void func_800AFBB4(s32, Obj *);
void func_800B19F4(s32, s32);
void func_800B1F68(void *, void *);
void func_8019BB58(void);
void func_8019D958(u16);
void func_800B1434(void);
void func_800B4924(void);
extern Obj *D_8004A7C4;
extern s32 D_800D70CC;
extern void *D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_801ED444_ovl15(s32 arg0) {
    s32 idx = D_800D70CC;

    func_8019BB58();
    func_800B19F4(0x79, D_8004A7C4->id);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[D_8004A7C4->id] = func_800B4924;
    func_800B1F68(D_800DEC10[D_8004A7C4->id], func_800B1434);
    D_800DF150[D_8004A7C4->id] = 0;
    if (D_800E9AA0[idx] == 1 && D_8004A7C4->id == D_800E9C60[idx]) {
        func_800AA038(0x104B0, 0.0f, idx);
        func_8000B6BC(5);
    }
    if (D_800E9AA0[idx] == 1 && D_8004A7C4->id == D_800E9C60[idx]) {
        func_800AA038(0x104B2, 0.0f, idx);
        func_8000B6BC(0x14);
    }
    if (D_800E9AA0[idx] == 1 && D_8004A7C4->id == D_800E9C60[idx]) {
        func_800AA038(0x104B4, 0.0f, idx);
        func_8000B6BC(5);
    }
    if (D_800E9AA0[idx] == 1 && D_8004A7C4->id == D_800E9C60[idx]) {
        D_800E9AA0[idx] = 0;
    }
    func_8019D958(D_8004A7C4->id);
}
