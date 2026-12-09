#include "common.h"

typedef struct Cmd { u32 pad; u32 val; } Cmd;
typedef struct H { u8 pad[0x13]; u8 f; } H;
extern Cmd *D_8015A560;
extern u16 D_8015A7B8[2];
extern H *func_80153F2C_ovl4(void);

void func_8019019C(void);

void func_80190398(void);

typedef struct I { u8 pad[0x98]; f32 f; } I;
typedef struct J { u8 pad[0x80]; I *i; } J;
typedef struct K { u8 pad[0x3C]; J *j; } K;
extern f32 D_8015A55C;
extern s32 D_8015A694;
extern void func_8015392C_ovl4(void);

void func_80153DC8_ovl4(K *k) {
    func_8015392C_ovl4();
    if (D_8015A55C == k->j->i->f) {
        D_8015A694 = 1;
    }
}

typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern s32 D_8015A690;
extern s32 D_8015A698;
extern L *D_800DE44C;
extern void func_8000A904(L *, s32, s32);
extern void func_80153CBC_ovl4(void);
extern void func_801548A4_ovl4(void);

