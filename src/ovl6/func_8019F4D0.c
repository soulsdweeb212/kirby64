#include "common.h"

typedef struct { u8 pad[8]; s32 f8; } P24;
typedef struct { u8 pad[0x24]; P24 *f24; } O;
typedef struct { s32 f0; s32 f4; } P4;
typedef struct { u8 pad[8]; P4 *f8; } Q;
typedef struct { u8 pad[0x8C]; Q *f8C; } Ent;

extern u32 *D_8004A7C4;
extern Ent *D_800E1B50[];
extern void func_80111550(s32);
extern O *func_80111C88(void *, s32);
extern void func_80111ECC(O *);
extern s32 func_8019FA68(void);

s32 func_8019F4D0(s32 arg0)
{

    Ent *s0;
    O *v;
    P4 *p;


    s0 = D_800E1B50[*D_8004A7C4];
    if (s0 == NULL) {
        return 0;
    }
    if (s0->f8C == NULL) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    v = func_80111C88(s0->f8C, *D_8004A7C4);
    p = s0->f8C->f8;
    if ((p->f4 == 0) && (arg0 != 0)) {
        v->f24->f8 = arg0;
    }
    func_80111ECC(v);
    return func_8019FA68();
}
