#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
void func_800B67A8(s32 arg0);
void func_8019BB58(void);
void func_801A0D50(void *);
void func_8020B420_ovl8(s32 arg0);
void func_8020B498_ovl8(s32 arg0);

void func_8020B388_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    func_8019BB58();
    D_800DF150[*D_8004A7C4] = func_8020B498_ovl8;
    func_801A0D50(func_8020B420_ovl8);
    D_800DDC50[*D_8004A7C4] = 0;
    func_8020B420_ovl8(arg0);
}
