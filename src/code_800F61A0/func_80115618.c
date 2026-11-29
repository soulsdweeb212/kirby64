#include "common.h"

typedef struct { char p[3]; u8 f3; } U3;
typedef struct { s32 idx; char p[0x48]; U3 *f4C; } Arg;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; char p14[6]; u16 f1A; } A;
typedef struct { s32 f0; s32 f4; s32 f8; } B;
extern Arg *D_8004A7C4;
extern Arg *D_800DE350[];
extern s32 D_800DEF90[];
extern u16 D_800E77A0[];
extern A D_80124E14[];
extern B D_80126CD0[];
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AF980(s32);

void func_80115618(Arg *arg0) {
    A *a;
    B *b;
    U3 *u;
    a = &D_80124E14[D_800E77A0[arg0->idx]];
    func_800AF980(0x17);
    func_800A9864(a->f4, 0x1869F, 0x10);
    func_800AA018(a->f8);
    if (a->fC != 0) {
        func_800AA018(a->fC);
    }
    D_800DEF90[D_8004A7C4->idx] = a->f10;
    if (a->f1A != 0) {
        u = arg0->f4C;
        b = &D_80126CD0[a->f1A];
        D_8004A7C4 = D_800DE350[u->f3];
        func_800AA018(b->f4);
        if (b->f8 != 0) {
            func_800AA018(b->f8);
        }
        D_8004A7C4 = arg0;
    }
}
