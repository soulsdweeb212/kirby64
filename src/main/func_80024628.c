#include "common.h"

typedef struct N { struct N *next; struct N *f4; u8 p8[8]; s16 f10; u8 p12[0x14]; s16 f26; union { struct N *ptr; struct { s16 h; u8 b; } s; } u28; u8 p2c[0x1C]; s16 f48; } N;
typedef struct { u8 p[0x38]; N *f38; u8 p3c[4]; N *f40; } L;
extern L D_800978E0;
extern N *D_8009791C;
s32 func_8002D640(s32);
void func_80023794();

void func_80024628(void) {
    N *n;
    s32 t = func_8002D640(1);
    n = D_8009791C;
    if (n != 0) {
        do {
            n->u28.s.h = 0;
            n->u28.s.b = 2;
            n->f48 = 0;
            n = n->next;
        } while (n != 0);
    }
    func_8002D640(t);
}

void func_80023990(void) {
    N *n;
    N *last;
    N *c;
    s32 t = func_8002D640(1);
    func_80023794();
    n = D_800978E0.f40;
    if (n != 0) {
        do {
            c = n->u28.ptr;
            n->f10 = 0;
            n->f26 = 0;
            last = n;
            if (c != 0) {
                c->u28.s.h = 0;
                c->u28.s.b = 2;
                c->f48 = 0;
            }
            n = n->next;
        } while (n != 0);
    }
    if (D_800978E0.f40 != 0) {
        last->next = D_800978E0.f38;
        n = D_800978E0.f40;
        D_800978E0.f40 = 0;
        D_800978E0.f38 = n;
    }
    func_8002D640(t);
}

void func_80023A28(N *arg0) {
    N *n;
    N *prev;
    N *nx;
    N *c;
    s32 t;
    N **pa = &arg0;
    t = func_8002D640(1);
    n = D_800978E0.f40;
    prev = 0;
    if (n != 0) {
        do {
            nx = n->next;
            if (n == *pa || *pa == n->f4) {
                c = n->u28.ptr;
                n->f10 = 0;
                n->f26 = 0;
                if (c != 0) {
                    c->u28.s.h = 0;
                    c->u28.s.b = 2;
                    c->f48 = 0;
                }
                if (prev != 0) {
                    prev->next = n->next;
                } else {
                    D_800978E0.f40 = n->next;
                }
                n->next = D_800978E0.f38;
                D_800978E0.f38 = n;
            } else {
                prev = n;
            }
            n = nx;
        } while (nx != 0);
    }
    func_8002D640(t);
}
