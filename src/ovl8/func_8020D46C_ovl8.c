#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; } Q;
typedef struct { u8 pad0[4]; f32 unk4; u8 pad8[0x31]; s8 unk39; u8 pad3A[0x46]; Q *unk80; } O;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800B67A8(void);
void func_801A0D50(void *);
void func_8020D594_ovl8(s32 arg0);
void func_8020D618_ovl8(void *arg0);

void func_8020D46C_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    o->unk80->unk10 = 38.0f;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    o->unk4 = D_800E2790[*D_8004A7C4];
    o->unk39 = -1;
    D_800DF150[*D_8004A7C4] = func_8020D618_ovl8;
    func_801A0D50(func_8020D594_ovl8);
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 4;
    }
    func_8020D594_ovl8(arg0);
}
