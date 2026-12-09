#include "common.h"

typedef struct { u8 pad[0x80]; s32 unk80; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DDC50[];
extern u8 D_801D7A2C[];
extern void func_801D1094(void);
extern void func_801DF0B4_ovl10(void);
extern void func_801E0BC4(void);
extern void func_80198880(void *);
extern void func_800FF0C4(s32);
extern void func_800A9760(s32);
extern void func_800A447C(s32, s32, void *);
void func_801DEFE4_ovl10(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_801D1094;
    D_800DF150[*D_8004A7C4] = func_801DF0B4_ovl10;
    func_80198880(D_801D7A2C);
    func_800FF0C4(o->unk80);
    func_800A9760(0x1009D);
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, func_801E0BC4);
}
