#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DF310[];
extern s32 D_800D70D4, D_800D7154;
extern f32 D_800D6B10;
extern char func_801DFBFC[];
extern s32 *D_800E1B50[];
void func_800B33F4(void);
void func_800AECC0(f32);
void func_800AA864(s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_80110150(s32);
void func_80111550(s32);
void *func_80111C88(s32, s32);
void func_80111ECC(void *);

void func_80261320(s32 a);

void func_801DF9C8_ovl14(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 7;
    D_800DDC50[*D_8004A7C4] = 9;
    func_800AA018(0x103D1);
    D_800DF310[*D_8004A7C4] = (s32)(func_801DFBFC + 0x14);
    func_800AF27C();
    func_800AA864(0x103D7, 4);
}

typedef struct { char p[0x24]; s32 *f24; } N;
typedef struct { char p[0x8C]; s32 f8c; } M;
extern M *D_800E1B50m[];

