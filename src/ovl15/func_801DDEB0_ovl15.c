#include "common.h"

typedef struct { s32 id; } Obj;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFBB4(s32, Obj *);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_8019BB58(void);
void func_8019D958(u16);
void func_800B1434(void);
void func_800B4924(void);
extern Obj *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E98E0[];

void func_801DDEB0_ovl15(s32 arg0) {
    func_8019BB58();
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[D_8004A7C4->id] = func_800B4924;
    func_800B1F68(D_800DEC10[D_8004A7C4->id], func_800B1434);
    D_800DF150[D_8004A7C4->id] = 0;
    func_800B33F4();
    D_800E98E0[D_8004A7C4->id] = 0;
    while (D_800D7098[11] == 1) {
        if (D_800E98E0[D_8004A7C4->id] == 0) {
            func_800A7678(0x1AE);
        }
        D_800E98E0[D_8004A7C4->id] = (D_800E98E0[D_8004A7C4->id] + 1) % 6;
        func_8000B6BC(1);
    }
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
