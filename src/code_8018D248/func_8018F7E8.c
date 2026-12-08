#include "common.h"

typedef struct I { u8 pad[0x98]; f32 f; } I;
typedef struct J { u8 pad[0x80]; I *i; } J;
typedef struct K { u8 pad[0x3C]; J *j; } K;
extern f32 D_8015A558;
extern s32 D_8015A698;
extern void func_8015392C(void);

void func_8018FDFC(K *k);

typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern s32 D_8015A690;
extern s32 D_8015A6A0;
extern L *D_800DE44C;
extern void func_80008A18(L *, void *, s32, s32);
extern s32 func_8000A180(s32, void *, s32, s32);
extern void func_8000A904(L *, s32, s32);
extern void func_80153B34(void);
extern void func_80153B80(void);

void func_8018FD68(void);

typedef struct Cm { u8 pad[3]; u8 idx; s32 w; } Cm;
extern Cm *D_8015A560;
extern L *D_800DE350[];
extern L *D_8015A56C;
extern void func_801536A0(void);

void func_8018F7E8(void) {
    D_8015A56C = D_800DE350[D_8015A560->idx];
    D_8015A56C->cb = func_801536A0;
}

extern void func_800AAF34(s32, s32, s32);
