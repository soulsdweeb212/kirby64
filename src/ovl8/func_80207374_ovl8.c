#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern u8 D_801CC550[];
extern u8 D_8021C8D8[];
void func_800A447C(s32, s32, void *);
void func_800B7B64(s32 arg0);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80207304_ovl8(s32 arg0);
void func_802074B0_ovl8(s32 arg0);

void func_80207374_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B7B64;
    o->unk98 = D_801CC550;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_802074B0_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 3;
    }
    func_801A0D50(func_80207304_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_8021C8D8);
}
