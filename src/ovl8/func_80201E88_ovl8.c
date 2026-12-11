#include "common.h"

typedef struct { u8 pad0[0x98]; void *f98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern u32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C7B4;
extern s32 D_801CC37C;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80201E40_ovl8(s32 arg0);
void func_80201F94_ovl8(s32 arg0);

void func_80201E88_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->f98 = &D_801CC37C;
    D_800DF150[*D_8004A7C4] = func_80201F94_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 2;
    } else {
        D_800DDC50[*D_8004A7C4] = 1;
    }
    func_801A0D50(func_80201E40_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C7B4);
}
