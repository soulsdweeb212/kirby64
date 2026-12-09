#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern u8 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E9FE0[], D_800EC2E0[];
extern u8 D_801E0B38[];
extern void func_801DB7D0_ovl10();
extern void func_801DB8E8_ovl10();
extern void func_801DB8A0_ovl10();
extern void func_800A447C(s32, s32, void *);
extern void func_800B1EC8(s32, void *);
extern void func_800BC11C(f32);
extern void func_800BC1FC(s32);
#define W(a, o) (*(s32 *)((a) + (o)))

void func_801DBB4C_ovl10(s32 arg0) {
    s32 *ip = D_8004A7C4;
    s32 off = *ip * 4;
    s32 n;
    n = W(D_800EC2E0, off);
    if (n > 0) {
        W(D_800EC2E0, off) = n - 1;
        off = *ip * 4;
        n = W(D_800EC2E0, off);
    }
    if (n == 0) {
        func_800BC1FC((s32)D_800D70D8);
        ip = D_8004A7C4;
        W(D_800EC2E0, *ip * 4) = -1;
        off = *ip * 4;
    }
    func_800A447C(W(D_800DDFD0, off), 5, D_801E0B38);
    off = *D_8004A7C4 * 4;
    if (W(D_800E9FE0, off) != 0) {
        func_801DB7D0_ovl10();
        func_801DB8E8_ovl10();
        off = *D_8004A7C4 * 4;
    }
    if (W(D_800EC2E0, off) < 0) {
        func_800BC11C(D_800D70D8);
    }
    if (D_800D70D8 <= 0.0f) {
        ip = D_8004A7C4;
        W(D_800DDC50, *ip * 4) = 4;
        func_800B1EC8(W(D_800DE510, *ip * 4), (void *)func_801DB8A0_ovl10);
    }
}
