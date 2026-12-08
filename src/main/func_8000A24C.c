#include "common.h"

typedef struct O { struct O *f0; struct O *f4; s32 f8; u8 fC; u8 fD; u8 fE; u8 fF; s32 f10; s32 f14; s32 f18; s32 f1C; u8 p20[0x8]; s32 f28; s32 f2C; s32 f30; s32 f34; s32 f38; s32 f3C; } O;
extern O *D_8004A7C4;
extern s32 D_8004A7D4;
extern u8 D_8003DCA8;
extern char D_8004044C[];
O *func_8000A0C0(s32, s32, u8, s32);
void func_800083CC(O *, void *);
void func_8002309C(char *, s32, s32);
void func_8000B870(O *);
void func_8000BBE0(O *);
void func_8000A02C(O *);
void func_800086EC(O *);
void func_80008528(O *);
void func_800083A0(O *);

O *func_8000A200(s32 a0, s32 a1, O *a2);

O *func_8000A24C(s32 a0, s32 a1, O *a2) {
    O *o = func_8000A0C0(a0, a1, a2->fC, a2->f10);
    if (o == 0) return 0;
    func_800083CC(o, (void *)a2->f8);
    return o;
}


