#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
f32 func_801DB5C8(void);
void func_801DB684(f32);
void func_801DC2A0(void);
void func_8023E9F8(void) {
    f32 v = func_801DB5C8();
    s32 *ip;
    s32 *q;
    if (v < 0.0f) {
        ip = D_8004A7C4;
        D_800E6A10[*ip] = -1.0f;
    } else {
        ip = D_8004A7C4;
        D_800E6A10[*ip] = 1.0f;
    }
    q = &D_800E9720[*ip];
    if (*q != 0) {
        *q = *q - 1;
        func_801DB684(v);
    } else {
        *q = 0x3C;
        D_800E4C50[*ip] = 0;
        func_801DC2A0();
    }
}
