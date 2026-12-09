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

void func_8029A9C0(void);

void func_8029A488(s32 a0, s32 a1, f32 a2);

void func_80221654(s32 a0) {
    f32 v[3];
    s32 p = D_800E0D50[*D_8004A7C4];
    func_800B2340(v, D_800DFBD0[p]->unk4, p);
    D_800E25D0[*D_8004A7C4] = v[0];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = v[2];
}

