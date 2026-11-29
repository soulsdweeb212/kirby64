#include "common.h"

typedef struct Obj { s32 id; } Obj;
typedef struct Sub { u8 pad[0x14]; s32 f14; } Sub;
typedef struct Thing { u8 pad[0x88]; Sub *f88; s32 f8C; } Thing;
void func_800A447C(s32, s32, void *);
void func_801EC4CC(void);
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern Thing *D_800E1B50[];
extern s32 D_800E9AA0[];
extern u8 D_801F45E4[];

void func_801EC3C8_filler(void) {
}

void func_801EC3C8(s32 arg0) {
    Thing *t = D_800E1B50[D_8004A7C4->id];

    while (1) {
        D_800E9AA0[D_8004A7C4->id] = 0;
        t->f8C = t->f88->f14;
        D_800DF150[D_8004A7C4->id] = func_801EC4CC;
        func_800A447C(D_800DDC50[D_8004A7C4->id], 0xF, D_801F45E4);
    }
}
