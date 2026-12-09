#include "common.h"

typedef struct { u8 p[2]; u8 t; u8 p3[5]; } Op;
extern void *D_800DE44C;
extern Op *D_8015A560;
extern void (*func_80154DA0[])(void);
extern Op func_80154DDC[];
extern u8 func_80153C78[];
extern void func_801548A4_ovl4(void);
extern void *func_8000A904(void *, s32, s32);
extern s32 D_8015A690, D_8015A698;
void func_80153E1C_ovl4(s32 a0) {
    void *p = D_800DE44C;
    Op *sv;
    if (p == NULL) {
        sv = D_8015A560;
        D_8015A560 = (Op *)((u8 *)func_80154DDC + 0x6C);
        ((void (**)(void))((u8 *)func_80154DA0 + 0x20))[D_8015A560->t]();
        D_8015A560++;
        ((void (**)(void))((u8 *)func_80154DA0 + 0x20))[D_8015A560->t]();
        D_8015A560 = sv;
        p = D_800DE44C;
        func_8000A904(p, 0xC, 0);
        *(void **)((u8 *)p + 0x2C) = func_80153C78 + 0x150;
        func_801548A4_ovl4();
        D_8015A690 = a0;
        D_8015A698 = 1;
    }
}
