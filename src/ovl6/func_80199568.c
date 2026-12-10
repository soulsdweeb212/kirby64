#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E8E60[];

s32 func_800AECC0(f32);                         /* extern */
s32 func_800AED20(f32);                         /* extern */
s32 func_80198B98();                            /* extern */
s32 func_80198CA8();                            /* extern */
s32 func_80198DB4();                            /* extern */
s32 func_80198DBC();                            /* extern */
s32 func_80199084();                            /* extern */
s32 func_801992F0();                            /* extern */
s32 func_80199384();                            /* extern */

void func_80199568(void) {
    if (D_800E8E60[*D_8004A7C4] == 0) {
        func_80198CA8();
    } else {
        func_80198DB4();
    }
    func_80198DBC();
    D_800DF150[*D_8004A7C4] = NULL;
    D_800DEF90[*D_8004A7C4] = NULL;
    func_80199084();
    func_80199384();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_801992F0();
    func_80198B98();
}
