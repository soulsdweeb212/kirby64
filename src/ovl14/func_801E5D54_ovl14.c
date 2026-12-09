#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[4]; s32 f4; } I;
typedef struct { char p[8]; I *f8; } J;
typedef struct { char p[0x8C]; J *f8c; } Own;
typedef struct { char p[8]; s32 f8; char q[4]; f32 f10; char r[8]; f32 f1c; } Sub;
typedef struct { char p[0x24]; Sub *f24; } Obj;
extern Own *D_800E1B50[];
Obj *func_801A0464(void);
void func_801A04B8(void);
void func_80111ECC(Obj *);

void func_801E5D54_ovl14(s32 arg0, f32 arg1) {
    Own *o = D_800E1B50[*D_8004A7C4];
    Obj *t = func_801A0464();
    I *i = o->f8c->f8;
    if (i->f4 == 0 && arg0 != 0) {
        f32 v;
        t->f24->f8 = arg0;
        v = 40.0f * arg1 - 10.0f;
        t->f24->f10 = v;
        t->f24->f1c = -v;
    }
    func_80111ECC(t);
    func_801A04B8();
}
