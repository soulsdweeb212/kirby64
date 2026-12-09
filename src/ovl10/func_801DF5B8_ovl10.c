#include "common.h"

/* identical to func_802411E8 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern void *D_800E1B50[];
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, s32, f32);
void func_801A3E80(s32);
typedef struct { char pad[0x18]; s32 f18; s32 f1C; } Q;
typedef struct { char pad0[0x10]; s32 *f10; } S;
typedef struct { char pad[0x40]; u8 f40; char pad2[0x47]; S *f88; char pad3[0x8]; Q *f94; } O;

void func_801DF5B8_ovl10(s32 a) {
    O *o = D_800E1B50[*D_8004A7C4];
    Q *q = o->f94;
    o->f40 = 1;
    if (q->f1C != 0x80000000) {
        func_800A7678(q->f1C);
        q = o->f94;
    }
    func_800FD570(0, q->f18, 0.0f, *o->f88->f10, 0.0f);
    func_801A3E80(a);
}
