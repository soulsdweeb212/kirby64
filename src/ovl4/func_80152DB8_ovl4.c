#include "common.h"

typedef struct { u8 p[0x48]; void *f48; } Obj;
extern Obj *D_8004A7C4;
extern s32 D_800DE350[], D_800DE510[], D_800DE6D0[];
extern u8 D_800DEC10[];
extern u8 func_80151338[];
extern void func_8000E324(void);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_80008DA8(s32);
extern void func_80008A18(Obj *, void (*)(void), s32, s32);
extern void func_800A9864(s32, s32, s32);
extern void func_80152D00_ovl4(Obj *);
extern struct { u8 p[3]; u8 f3; } *D_8015A560;
void func_80152DB8_ovl4(void) {
    Obj *sv = D_8004A7C4;
    s32 i;
    i = func_800AEC08(0x11, D_8015A560->f3, D_8015A560->f3 + 1);
    D_8004A7C4 = (Obj *)D_800DE350[i];
    func_80008DA8(D_800DE510[i]);
    func_80008DA8(D_800DE6D0[i]);
    func_80008DA8(*(s32 *)(D_800DEC10 + i * 4));
    D_8004A7C4->f48 = func_80151338 + 0xC0;
    func_80008A18(D_8004A7C4, func_8000E324, 1, 3);
    func_800A9864(*(s32 *)((u8 *)D_8015A560 + 4), 0x1869F, 0x10);
    func_80152D00_ovl4(D_8004A7C4);
    D_8004A7C4 = sv;
}
