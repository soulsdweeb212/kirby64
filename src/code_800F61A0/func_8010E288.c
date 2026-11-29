#include "common.h"

typedef struct { u32 f : 1; u32 rest : 31; } BF;
typedef struct { BF b; u8 pad[0x3C]; s32 n; } C2;
extern C2 D_8012BD00;
void func_8010DD8C(void) {
    D_8012BD00.n = D_8012BD00.n + 1;
}

void func_8010E288(u8 *a, u8 b) {
    if (a != NULL) {
        a[7] = b;
    }
}

typedef struct { u8 pad0[2]; u8 flags; u8 pad3; s32 val; u8 pad8[0xB0]; } It;
extern s32 D_80129410;
extern s32 *D_8012BD48;
extern u32 D_8012D940;
extern It D_8012D948[];
void func_8010DDA4(s32, s32);
s32 func_8010DF9C(s32 arg0) {
    s32 sp34, sp30;
    u32 i;
    It *p;
    sp34 = 0;
    D_8012BD48 = &sp30;
    sp30 = D_80129410;
    func_8010DDA4(arg0, 0x14);
    p = D_8012D948;
    for (i = 0; i < D_8012D940; i++, p++) {
        if (!(p->flags & 1)) {
            sp30 = p->val;
            func_8010DDA4(arg0, i);
        }
    }
    return sp34;
}

typedef struct { void *a; u8 p1[0x58]; void *b; u8 p2[0x58]; void *c; u8 p3[0x58]; void *d; u8 p4[0x58]; } Node;
extern void *D_8012BD4C, *D_8012BD50, *D_8012BDAC, *D_8012BE08;
extern Node D_8012BE64[];
extern u8 D_8012BEC0[], D_8012BF1C[], D_8012BF78[], D_8012BFD4[], D_8012C9E4[];
void func_8010DCDC(void) {
    Node *v;
    u8 *a0, *a1, *a2, *a3;
    D_8012BD00.n = 0;
    D_8012BD00.b.f = 0;
    D_8012BD4C = &D_8012BD50;
    D_8012BD50 = &D_8012BDAC;
    D_8012BDAC = &D_8012BE08;
    v = D_8012BE64;
    a3 = D_8012BFD4;
    a2 = D_8012BF78;
    a1 = D_8012BF1C;
    a0 = D_8012BEC0;
    D_8012BE08 = v;
    do {
        v->d = a3;
        a3 += 0x170;
        v->b = a1;
        v->c = a2;
        v->a = a0;
        a0 += 0x170;
        a2 += 0x170;
        a1 += 0x170;
        v++;
    } while (a3 != D_8012C9E4);
    v->a = NULL;
}
