#include "common.h"

typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern s32 D_8015A690;
extern s32 D_8015A6A0;
extern L *D_800DE44C;
extern void func_80008A18(L *, void *, s32, s32);
extern s32 func_8000A180(s32, void *, s32, s32);
extern void func_8000A904(L *, s32, s32);
extern void func_80153B34(void);
extern void func_80153B80(void);
extern void func_8015392C(void);

void func_8018FD68(void) {
    L *p = D_800DE44C;
    if (D_8015A690 == 0 && p != NULL) {
        func_80008A18(p, func_80153B34, 1, 3);
        func_8000A904(p, 12, 0);
        p->cb = func_8015392C;
        if (D_8015A6A0 == 0) {
            D_8015A6A0 = func_8000A180(0, func_80153B80, 0, 0x80000000);
        }
    }
}

typedef struct Cm { u8 pad[3]; u8 idx; s32 w; } Cm;
extern Cm *D_8015A560;
extern void func_800AAF34(s32, s32, f32);
void func_8018F7B0(void) {
    func_800AAF34(0x10, D_8015A560->w, 0);
}
