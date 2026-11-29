#include "common.h"

typedef struct Cmd { u32 pad; u32 val; } Cmd;
typedef struct H { u8 pad[0x13]; u8 f; } H;
extern Cmd *D_8015A560;
extern u16 D_8015A7B8[2];
extern H *func_80153F2C(void);

void func_8019019C(void) {
    H *h = func_80153F2C();
    h->f |= 2;
}

void func_80190398(void) {
    u32 v = D_8015A560->val;
    D_8015A7B8[0] = (v & 0xFFFF0000) >> 16;
    D_8015A7B8[1] = v;
}

typedef struct I { u8 pad[0x98]; f32 f; } I;
typedef struct J { u8 pad[0x80]; I *i; } J;
typedef struct K { u8 pad[0x3C]; J *j; } K;
extern f32 D_8015A55C;
extern s32 D_8015A694;
extern void func_8015392C(void);

void func_8018FF08(K *k) {
    func_8015392C();
    if (D_8015A55C == k->j->i->f) {
        D_8015A694 = 1;
    }
}

typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern s32 D_8015A690;
extern s32 D_8015A698;
extern L *D_800DE44C;
extern void func_8000A904(L *, s32, s32);
extern void func_80153CBC(void);
extern void func_801548A4(void);

void func_8018FEAC(void) {
    if (D_8015A690 == 0) {
        func_8000A904(D_800DE44C, 12, 0);
        D_800DE44C->cb = func_80153CBC;
        func_801548A4();
        D_8015A698 = 1;
    }
}
