#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800D5DE8;
typedef struct { u8 p[0x74]; f32 f74; } Obj;
void func_800AA96C(s32 *, s32, s32, f32, f32);
void func_8000B6BC(s32);

void func_800AAB3C(s32 *a0, s32 a1, s32 a2, f32 a3, f32 a4) {
    Obj *o;
    f32 v;
    func_800AA96C(a0, a1, a2, a3, a4);
    v = D_800D5DE8;
    o = (Obj *)D_800DFBD0[*D_8004A7C4][*a0];
loop:
    if (v != o->f74) {
        func_8000B6BC(1);
        goto loop;
    }
}
