#include "common.h"

typedef struct { u8 pad[0x34]; f32 unk34; } ObjC;
typedef struct { u8 pad[4]; ObjC *unk4; } ObjB;
extern s32 *D_8004A7C4;
extern ObjB *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E2790[];
extern s32 D_800E0D50[];
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_80221654[];
extern const f32 D_8022F77C;
void func_800B2340(f32 *, void *, s32);
f32 func_800F89C0(f32 *, f32 *);
void func_800FB914(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);

void func_80222500(void) {
    ObjC *o;
    f32 dir[3];
    f32 d[3];
    f32 pos[3];

    o = D_800DFBD0[*D_8004A7C4]->unk4;
    dir[0] = 0.0f;
    dir[1] = 0.0f;
    dir[2] = 2.0f;
    func_800B2340(pos, o, *D_8004A7C4);
    d[0] = D_800E25D0[0] - pos[0];
    d[1] = 0.0f;
    d[2] = D_800E2950[0] - pos[2];
    o->unk34 = func_800F89C0(dir, d);
}



