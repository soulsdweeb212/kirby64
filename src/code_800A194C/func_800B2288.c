#include "common.h"

void func_8000FE2C(void *, s32, f32);
void *func_8000BE90(void *);
void func_8000C144(void *, s32, f32);
void func_800B1C7C(s32);
extern void *D_800D79D8[];
extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern void (*D_800DF310[])(s32, s32, f32);
extern void (*D_800DEDD0[])(s32);

void func_800B2F54(s32 arg0, s32 arg1, f32 arg2) {
    func_8000FE2C(D_800D79D8[(arg0 - 10) >> 1], arg1, arg2);
}

void func_800B2288(s32 **a1, f32 a2) {
    void *s3 = *(void **)((u8 *)D_8004A7C4 + 0x3C);
    s32 **s2 = a1;
    void **s0;
    s32 *s1;
    void *v;
    if (s3 != 0) {
        do {
            if (s2 != 0) {
                if (*s2 != 0) {
                    s0 = *(void ***)((u8 *)s3 + 0x80);
                    s1 = *s2;
                    while (s0 != 0) {
                        if (*s1 != 0) {
                            func_8000C144(s0, *s1, a2);
                        }
                        s0 = *s0;
                        s1++;
                    }
                }
                s2++;
            }
            v = func_8000BE90(s3);
            s3 = v;
        } while (v != 0);
    }
}

void func_800B1378(s32 arg0, s32 arg1, f32 arg2) {
    if (arg1 == -2) {
        D_800DD8D0[*D_8004A7C4] |= 0x80000000;
    } else if (arg1 == -1) {
        D_800DD8D0[*D_8004A7C4] |= 0x40000000;
    } else if (D_800DF310[*D_8004A7C4] != NULL) {
        D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
    }
}

void func_800B0D24(s32 arg0) {
    void (*f)(s32);
    s32 v;
    func_800B1C7C(arg0);
    f = D_800DEDD0[*D_8004A7C4];
    if (f != NULL) {
        v = D_800DD8D0[*D_8004A7C4];
        if (!(v & 1) && !(v & 0x80)) {
            f(arg0);
        }
    }
}
