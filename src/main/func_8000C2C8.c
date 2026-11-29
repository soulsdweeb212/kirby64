#include "common.h"

void *func_8000BE90(void *);
void func_8000C10C(void *, s32, f32);
void func_8000C144(void *, s32, f32);
extern f32 D_800406AC;

void func_8000C2C8(void *arg0, s32 *a1, s32 **a2, f32 a3) {
    void *s2 = *(void **)((u8 *)arg0 + 0x3C);
    s32 *s3 = a1;
    s32 **s4 = a2;
    s8 s5 = 1;
    void **s0;
    s32 *s1;
    void *v;

    *(f32 *)((u8 *)arg0 + 0x40) = a3;
    if (s2 != 0) {
        f32 big = D_800406AC;
        do {
            if (s3 != 0) {
                if (*s3 != 0) {
                    func_8000C10C(s2, *s3, a3);
                    ((u8 *)s2)[0x55] = s5;
                    s5 = 0;
                } else {
                    *(f32 *)((u8 *)s2 + 0x74) = big;
                    ((u8 *)s2)[0x55] = 0;
                }
                s3++;
            }
            if (s4 != 0) {
                if (*s4 != 0) {
                    s0 = *(void ***)((u8 *)s2 + 0x80);
                    s1 = *s4;
                    while (s0 != 0) {
                        if (*s1 != 0) {
                            func_8000C144(s0, *s1, a3);
                        }
                        s0 = *s0;
                        s1++;
                    }
                }
                s4++;
            }
            v = func_8000BE90(s2);
            s2 = v;
        } while (v != 0);
    }
}
