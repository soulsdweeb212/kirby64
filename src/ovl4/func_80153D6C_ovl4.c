#include "common.h"

typedef struct Cmd { u32 pad; u32 val; } Cmd;
extern Cmd *D_8015A560;
extern u16 D_8015A7B8[2];

void func_80190398(void);

typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern s32 D_8015A690;
extern s32 D_8015A698;
extern L *D_800DE44C;
extern void func_8000A904(L *, s32, s32);
extern void func_80153CBC_ovl4(void);
extern void func_801548A4_ovl4(void);

void func_80153D6C_ovl4(void) {
    L *p;
    if (D_8015A690 == 0) {
        p = D_800DE44C;
        func_8000A904(p, 12, 0);
        p->cb = func_80153CBC_ovl4;
        func_801548A4_ovl4();
        D_8015A698 = 1;
    }
}
