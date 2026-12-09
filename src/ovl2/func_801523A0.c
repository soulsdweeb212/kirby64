#include "common.h"

typedef struct { s32 x, y, z; } V3;
typedef struct { char p[0x1C]; V3 v; } Obj;
extern Obj **D_800DFBD0[];
typedef struct { s32 a[6][6]; } T1;
typedef struct { s32 a[6][7]; } T2;
extern T1 D_8015A400;
extern T2 D_8015A358;
extern s32 D_8015C694, D_8015C6A8[], D_8015C6A0;

V3 func_80152444(s32 a1, s32 a2);

V3 func_801523A0(s32 a1, s32 a2) {
    T2 t = D_8015A358;
    return D_800DFBD0[D_8015C6A8[a2]][t.a[a1][a2]]->v;
}

typedef struct { char p[0x10]; Obj *o; } In;
typedef struct { char p[0x3C]; In *i; } Out;
extern Out *D_800DE350[];

extern s32 D_800BE560[];
s32 func_80152220(s32, s32);
