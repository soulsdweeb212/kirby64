#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern u8 D_8021C694[];
extern u8 D_801CC1A8[];
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801FCBCC_ovl8(s32 arg0);
void func_801FCD1C_ovl8(s32 arg0);

void func_801FCC14_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->unk98 = D_801CC1A8;
    D_800DF150[*D_8004A7C4] = func_801FCD1C_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1U) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 1;
    }
    func_801A0D50(func_801FCBCC_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, D_8021C694);
}
