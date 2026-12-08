#include "common.h"

typedef struct { s32 w[10]; } Tbl;
extern Tbl D_80189CE8;
extern s32 *func_8015C740(s32, s32);
s32 *func_801815BC(s32 a0, s32 a1, f32 a2, f32 a3) {
    Tbl t = D_80189CE8;
    s32 *p = func_8015C740(a0, t.w[a1]);
    *(f32 *)&p[8] = a2;
    *(f32 *)&p[9] = a3;
    return p;
}

extern s32 D_800D6B50;

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void func_80182414(void);
extern void func_801825E8(void);
extern void func_80182700(void);
extern void func_80182804(s32, s32);
extern void func_8018293C(void);
extern void func_80182A1C(void);
