#include "common.h"

typedef struct { u8 pad[0x80]; s32 unk80; u8 pad84[0x14]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DDC50[];
extern s32 D_800E7CE0[];
extern f32 D_800E6A10[];
extern u8 D_801D79E8[];
extern u8 D_801DAF18[];
extern void func_801D0E3C(void);
extern void func_801DE038_ovl10(void);
extern void func_801DDEC0_ovl10(void);
extern void func_801E0B9C(void);
extern void func_80198880(void *);
extern void func_800FF0C4(s32);
extern void func_800A9760(s32);
extern void func_801A0D50(void *);
extern void func_800A447C(s32, s32, void *);
void func_801DDF08_ovl10(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_801D0E3C;
    D_800DF150[*D_8004A7C4] = func_801DE038_ovl10;
    func_80198880(D_801D79E8);
    func_800FF0C4(o->unk80);
    func_800A9760(0x10068);
    D_800DDC50[*D_8004A7C4] = 0;
    o->unk98 = D_801DAF18;
    D_800E7CE0[*D_8004A7C4] = 0x6C;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_801A0D50(func_801DDEC0_ovl10);
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, func_801E0B9C);
}
