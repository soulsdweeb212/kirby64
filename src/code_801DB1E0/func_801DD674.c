#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern s32 D_800EA520[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_801A0D74(s32);
f32 func_801DD760(s32);
s32 func_801E28C8(s32);
void func_801DBD38(void);

void func_801DD674(s32 arg0) {
    s32 *p;

    if (func_801DD760(arg0) != 0.0f) {
        D_800EA520[*D_8004A7C4] = 1000;
    }
    if (func_8019A7E8(160.0f) != 0) {
        D_800EA520[*D_8004A7C4] = 1000;
    }
    func_801A0D74(arg0);
    func_801E28C8(0);
    p = D_8004A7C4;
    if (D_800E83E0[*p] == 1) {
        D_800DDC50[*p] = 9;
        func_800B1EC8(D_800DE510[*p], func_801DBD38);
    }
}
