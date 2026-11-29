#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E9AA0[], D_801F42F0[], D_800DE510[];
extern u32 D_800E83E0[];
extern s32 func_80018A44(s32);
extern void func_800B1EC8(s32, void *);
extern void func_801A0D74();
extern void func_801E28C8(s32);
extern void func_801DBD38(void);

void func_801DDAC8(s32 a0) {
    s32 *t;
    s32 *p;
    s32 v;
    t = D_8004A7C4;
    p = &D_800E9AA0[*t];
    v = D_801F42F0[func_80018A44(6)];
    if (*p == v) {
        do {
            v = D_801F42F0[func_80018A44(6)];
            p = &D_800E9AA0[*D_8004A7C4];
        } while (*p == v);
    }
    *p = v;
    D_800DDC50[*t] = v;
}

void func_801DCF48(void) {
    func_801A0D74();
    func_801E28C8(0);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 9;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
    }
}
