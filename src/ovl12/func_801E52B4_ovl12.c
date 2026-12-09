#include "common.h"

typedef struct { u8 pad[0x18]; f32 unk18; } Q;
typedef struct { u8 pad[0x80]; Q *unk80; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern u8 D_800E7880[];
extern s32 D_800DDC50[];
extern void func_800B6FD8(void);
extern void func_801E55D0_ovl12(void);
extern void func_801E53D8_ovl12(void);
extern s32 D_801E5C18[];
extern void func_801A0D50(void *);
extern void func_800A447C(s32, s32, void *);

s32 func_80254FE4_filler(s32 a, s32 b, s32 c, s32 d) {
  return ((((a + b) ^ c) | d) - a);
}

void func_801E52B4_ovl12(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->unk80->unk18 = -800.0f;
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DF150[*D_8004A7C4] = func_801E55D0_ovl12;
    func_801A0D50(func_801E53D8_ovl12);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_801E5C18[0]);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_801E5C18[1]);
    }
}
