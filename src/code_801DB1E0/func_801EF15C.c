#include "common.h"

s32 D_801AE7E0(s32);
extern f32 D_800E2790[];
extern u8 D_800EC2E0[];

void func_801EF15C(s32 arg0)
{
    s32 v;
    s32 *p;
    u8 *base;
    f32 *fp;

    switch (arg0) {
    case 1:
        v = D_801AE7E0(8);
        p = (s32 *)(D_800EC2E0 + v * 4);
        if (v != -1) {
            *p = 0;
            return;
        }
        return;
    case 2:
        base = (u8 *)D_800E2790;
        v = D_801AE7E0(9);
        if (v != -1) {
            fp = (f32 *)(base + v * 4);
            *fp -= 15.0f;
            return;
        }
        break;
    case 3:
        v = D_801AE7E0(8);
        if (v != -1) {
            p = (s32 *)(D_800EC2E0 + v * 4);
            *p = 1;
        }
        break;
    }
}
