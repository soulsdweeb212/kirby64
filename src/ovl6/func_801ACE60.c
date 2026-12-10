#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u16 D_800E77A0[];
extern s32 D_800E8E60[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80198DB4(void);

s32 func_80198B98();                            /* extern */
s32 func_80198CA8();                            /* extern */
s32 func_80198DBC();                            /* extern */
s32 func_801992F0();                            /* extern */
extern s32 D_801CD3B0;

void func_801ACE60(s32 arg0) {
    if (D_800E8E60[*D_8004A7C4] == 0) {
        func_80198CA8();
    } else {
        func_80198DB4();
    }
    func_80198DBC();
    D_800DF150[*D_8004A7C4] = NULL;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_801992F0();
    func_80198B98();
    func_800A447C((s32) D_800E77A0[*D_8004A7C4], 0x46, &D_801CD3B0);
}
