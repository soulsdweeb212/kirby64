#include "common.h"

/* identical to func_801ED6B8 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800E1B50[];
typedef struct { char p[0x3C]; u8 f3c; } O;
extern O *D_800E1B50_[];
void func_8019D4D0(f32, s32);
void func_8019B424(void);
s32 func_8019A9AC(f32, f32);
void func_8019BE9C(s32);
void func_801A0D50(void *);
void func_801EC3C8(s32);
void func_800B1EC8(s32, void *);

void func_801EDF58(s32 a) {
    func_8019D4D0(15.0f, 8);
}

void func_801ECA0C(void) {
    func_8019B424();
    func_8019BE9C(1);
}

void func_801EC37C(s32 a) {
    func_801A0D50(func_801EC3C8);
    D_800DDC50[*D_8004A7C4] = 0;
    func_801EC3C8(a);
}

void func_801ECE90(void) {
    O *o = (O *)D_800E1B50[*D_8004A7C4];
    func_8019B424();
    func_8019D4D0(15.0f, 8);
    if (o->f3c == 0) {
        if (func_8019A9AC(0.0f, 240.0f) == 2) {
            D_800DDC50[*D_8004A7C4] = 4;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EC3C8);
        }
    }
}
