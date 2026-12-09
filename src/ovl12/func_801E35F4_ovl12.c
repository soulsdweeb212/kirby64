#include "common.h"

extern s32 *D_8004A7C4;
extern struct O { char p0[4]; struct { char p[0x34]; f32 x; } *b; struct { char p[0x38]; f32 y; } *c; char p1[4]; s32 f10; char p2[4]; s32 f18; char p3[0x40]; s32 f5C; } *D_800DFBD0[];
extern s32 D_800E8920[];
extern f32 D_800EAC20[];
extern f32 D_800EAFA0[];
extern void func_801A0D74(s32);
extern void func_801E3A84_ovl12(s32, s32, s32);
extern void func_801E3958_ovl12(s32);

void func_801E35F4_ovl12(s32 arg0) {
    struct O *o;
    D_800DFBD0[*D_8004A7C4]->b->x += D_800EAC20[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->c->y += D_800EAFA0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    o = D_800DFBD0[*D_8004A7C4];
    func_801E3A84_ovl12(o->f5C, o->f10, o->f18);
    func_801E3958_ovl12(arg0);
}
