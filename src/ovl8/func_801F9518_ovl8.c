#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
typedef struct { u8 pad[0x98]; void *unk98; } S98;
extern S98 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_8021C544;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801F94D0_ovl8(s32 arg0);

extern s32 D_801CBF8C;
extern s32 func_801F9610_ovl8;

void func_801F9518_ovl8(s32 arg0) {
    S98 *p = D_800E1B50[*D_8004A7C4];
    p->unk98 = &D_801CBF8C;
    D_800DF150[*D_8004A7C4] = &func_801F9610_ovl8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    D_800E8920[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(func_801F94D0_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021C544);
}
