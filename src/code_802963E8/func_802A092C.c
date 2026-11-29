#include "common.h"

typedef struct { s32 a; s32 b; } Pair8;
void func_800AEC08(s32, s32, s32);
extern u16 D_800D6FB0;
extern s32 D_800DDC5C;
extern s32 D_800E822C;
extern Pair8 D_8022F548[];

void func_802A03F8(void) {
    Pair8 *p;
    func_800AEC08(0x13, 3, 4);
    p = &D_8022F548[D_800D6FB0 & 0xF];
    D_800DDC5C = p->a;
    D_800E822C = p->b;
}

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern char D_802284EC[];
void func_800B1434(void);
void func_800B1F68(s32, void (*)(void));
void func_800AFA14(void);

void func_802A092C(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = (s32)D_802284EC;
    func_800AFA14();
}
