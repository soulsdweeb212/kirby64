#include "common.h"

typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern void func_80009628(s32, s32, s32);
extern void func_80009A44(N *, s32);
extern N *func_8000BE90(N *);

void func_8000F448(s32 a) {
    func_80009628(a, 0x1B, 0);
    func_80009628(a, 0x20, 0);
}

void func_8000F6EC(s32 a, u8 b, u8 c, u8 d) {
    if (b != 0) {
        func_80009628(a, b, 0);
    }
    if (c != 0) {
        func_80009628(a, c, 0);
    }
    if (d != 0) {
        func_80009628(a, d, 0);
    }
}

void func_8000FCE4(N *a, s32 **g) {
    N *s2 = a->next;
    if (s2 != NULL) {
        do {
            if (g != NULL) {
                s32 *p = *g;
                if (p != NULL) {
                    s32 *s0 = p;
                    s32 s1 = *p;
                    if (s1 != 0) {
                        do {
                            func_80009A44(s2, s1);
                            s1 = s0[1];
                            s0++;
                        } while (s1 != 0);
                    }
                }
                g++;
            }
            s2 = func_8000BE90(s2);
        } while (s2 != NULL);
    }
}

typedef struct R { s32 w[11]; } R;
typedef struct T { u8 pad[0x1C]; s32 f1C, f20, f24; u8 p28[8]; s32 f30, f34, f38; u8 p3c[4]; s32 f40, f44, f48; } T;

void func_8000FD78(N *a, R *r) {
    T *t = (T *)a->next;
    if (t != NULL && r->w[0] != 0x12) {
        do {
            t->f1C = r->w[2];
            r++;
            t->f20 = r->w[-8];
            t->f24 = r->w[-7];
            t->f30 = r->w[-6];
            t->f34 = r->w[-5];
            t->f38 = r->w[-4];
            t->f40 = r->w[-3];
            t->f44 = r->w[-2];
            t->f48 = r->w[-1];
            t = (T *)func_8000BE90((N *)t);
        } while (t != NULL && r->w[0] != 0x12);
    }
}
