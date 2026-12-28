#include "common.h"

void pad_801B9150(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern s32 D_800DEC10[];
extern s32 D_800DEDD0[];
extern void *D_800DEF90[];
extern void *D_800DF150[];

s32 func_8000B6BC(s32);                         /* extern */
s32 func_80018A44(s32);                         /* extern */
s32 func_800AFBB4(s32, s32 *);              /* extern */
s32 func_800B1F68(s32, s32 *);              /* extern */
s32 func_800B30BC(f32, f32, f32);                   /* extern */
s32 func_8019BB58();                            /* extern */
s32 func_801A3280();                            /* extern */
s32 func_801BA32C();                            /* extern */
extern s32 func_800B1434;
extern s32 func_800B74B8;

void func_801B9150(s32 arg0) {
    D_800DEDD0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = &func_800B74B8;
    D_800DF150[*D_8004A7C4] = NULL;
    func_800B1F68(D_800DEC10[*D_8004A7C4], &func_800B1434);
    func_800AFBB4(0, D_8004A7C4);
    func_8019BB58();
    func_801A3280();
    func_8000B6BC(func_80018A44(0x3C));
    while (1) {
        if ((func_800B30BC(1.2f, 1.3f, 1500.0f) != 0) && (D_800D6B54 == 0)) {
            func_801BA32C();
        }
        func_8000B6BC(func_80018A44(0x1E) + 0x78);
    }
}
