#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern s32 D_800E9AA0[];
extern u8 D_8021C760[];
extern u8 D_801CC334[];

extern void func_800A447C(s32, s32, void *);
extern void func_801A0D50(void *);
extern void func_8020034C_ovl8(s32);
extern void func_8020059C_ovl8(s32);
extern void func_802001DC_ovl8(void);
extern void func_802002F4_ovl8(void);

void func_80200224_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    o->unk98 = D_801CC334;
    D_800DF150[*D_8004A7C4] = func_802002F4_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_802001DC_ovl8);
    func_8020034C_ovl8(arg0);
    func_8020059C_ovl8(arg0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_8021C760);
}
