#include "common.h"

typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_8000BE90(P *a) {
    P *t, *v;
    v = a->f10;
    if (v != 0) return v;
    v = a->f8;
    if (v != 0) return v;
    while (1) {
        t = a->f14;
        if ((P *)1 == t) return 0;
        v = t->f8;
        if (v != 0) return v;
        a = t;
    }
}

extern f32 D_800406A4;
void func_8000C144(void *arg0, s32 arg1, f32 arg2)
{
  void *var_v0;
  var_v0 = *((void **) (((s8 *) arg0) + 0x90));
  if (var_v0 != NULL)
  {
    do
    {
      *((s8 *) (((s8 *) var_v0) + 5)) = 0;
      var_v0 = *((void **) (((s8 *) var_v0) + 0));
    }
    while (var_v0 != NULL);
  }
  *((s32 *) (((s8 *) arg0) + 0x94)) = arg1;
  *((f32 *) (((s8 *) arg0) + 0x98)) = (f32) D_800406A4;
  *((f32 *) (((s8 *) arg0) + 0xA0)) = arg2;
}

void func_8000C10C(void *, s32, f32);
extern f32 D_800406A8;
void func_8000C17C(void *arg0, s32 *a1, f32 a2) {
    void *s0 = *(void **)((u8 *)arg0 + 0x3C);
    s32 *s1 = a1;
    s8 s2 = 1;
    void *v;
    *(f32 *)((u8 *)arg0 + 0x40) = a2;
    if (s0 != 0) {
        do {
            if (*s1 != 0) {
                func_8000C10C(s0, *s1, a2);
                ((u8 *)s0)[0x55] = s2;
                s2 = 0;
            } else {
                *(f32 *)((u8 *)s0 + 0x74) = D_800406A8;
                ((u8 *)s0)[0x55] = 0;
            }
            s1++;
            v = func_8000BE90(s0);
            s0 = v;
        } while (v != 0);
    }
}

void func_8000C218(void *arg0, s32 **a1, f32 a2) {
    void *s3 = *(void **)((u8 *)arg0 + 0x3C);
    s32 **s2 = a1;
    void **s0;
    s32 *s1;
    void *v;
    *(f32 *)((u8 *)arg0 + 0x40) = a2;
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
