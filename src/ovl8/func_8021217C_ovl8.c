#include "common.h"

typedef struct {
    u8 pad[0x20];
    f32 f20;
} P;
typedef struct {
    u8 pad[8];
    P *f8;
    P *fC;
} S;
typedef struct {
    u8 pad[0x10];
    f32 f10;
    u8 pad14[8];
    f32 f1C;
} T;
typedef struct {
    u8 pad[0x24];
    T *f24;
} O;
typedef struct {
    u8 pad[0x8C];
    void *f8C;
} Ent;

extern s32 *D_8004A7C4;
extern S *D_800DFBD0[];
extern Ent *D_800E1B50[];

extern void func_80111550(s32);
extern O *func_80111C88(void *, s32);
extern void func_80111ECC(O *);
extern s32 func_8019F650(void);

s32 func_8021217C_ovl8(void) {
    Ent *ent;
    s32 pad;
    P *spC;
    P *sp8;
    S *s;
    s32 idx;
    O *v;

    idx = *D_8004A7C4;
    ent = D_800E1B50[idx];
    s = D_800DFBD0[idx];
    spC = s->fC;
    sp8 = s->f8;
    if (ent == NULL) {
        return 0;
    }
    if (ent->f8C == NULL) {
        return 0;
    }
    func_80111550(idx & 0xFFFFFFFFu);
    v = func_80111C88(ent->f8C, *D_8004A7C4);
    v->f24->f10 = spC->f20 * 0.5f - 10.0f;
    v->f24->f1C = sp8->f20 + 10.0f;
    func_80111ECC(v);
    return func_8019F650();
}
