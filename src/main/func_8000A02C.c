#include "common.h"

typedef struct O { struct O *f0; struct O *f4; s32 f8; u8 fC; u8 fD; u8 fE; u8 fF; s32 f10; s32 f14; s32 f18; s32 f1C; u8 p20[0x1C]; s32 f3C; f32 f40; s32 f44; s32 f48; s32 f4C; u8 p50[0x10]; s32 a60[3]; struct O *f6C; } O;
void func_800087AC(s32);
void func_80008860(O *);
void func_800089EC(O *);

void func_8000A02C(O *arg0) {
    u8 *p;
    s32 i;
    O *n;
    O *nx;
    O *q;
    O **pa = &arg0;
    q = arg0->f4;
    i = 0;
    q->fF = 0;
    q->f3C = 0;
    p = (u8 *)arg0;
    do {
        if (*(s32 *)(p + 0x64) != 0) {
            func_800087AC(*(s32 *)(p + 0x64));
        }
        i += 4;
        p += 4;
    } while (i != 8);
    n = (*pa)->f6C;
    if (n != 0) {
        do {
            nx = n->f0;
            func_80008860(n);
            n = nx;
        } while (nx != 0);
    }
    func_800089EC(*pa);
}
