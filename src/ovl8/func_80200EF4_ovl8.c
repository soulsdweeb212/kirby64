#include "common.h"

typedef struct { u8 pad[0x38]; s8 unk38; s8 unk39; u8 pad3A[0x8]; s8 unk42; u8 pad43[0x55]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E8AE0[];
extern f32 D_800EA6E0[];
extern u8 D_8021C784[];
extern u8 D_801CC358[];
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_80200EAC_ovl8(s32 arg0);
void func_80201008_ovl8(s32 arg0);

void func_80200EF4_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->unk42 = 2;
    o->unk38 = -1;
    o->unk39 = -1;
    o->unk98 = D_801CC358;
    D_800DF150[*D_8004A7C4] = func_80201008_ovl8;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_80200EAC_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_8021C784);
}
