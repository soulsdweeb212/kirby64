#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];

s32 func_800A447C(s32, s32, s32 *);     /* extern */
s32 func_8019B424(s32);                         /* extern */
s32 func_8019BE9C(s32);                     /* extern */
s32 func_8019F3B0();                            /* extern */
extern s32 D_801CD71C;

void func_801B76CC(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 1, &D_801CD71C);
    func_8019B424(arg0);
    func_8019BE9C(6);
    func_8019F3B0();
}
