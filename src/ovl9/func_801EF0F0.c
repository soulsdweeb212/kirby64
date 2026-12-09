#include "common.h"

extern s32 *D_8004A7C4;
extern char D_801F3F28[], D_801F3F70[], D_801F3EE0[];
extern s32 D_800E8920[];
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
extern s32 func_80110150(u8 *);
extern void func_80169430(s32, u8, u8, s32);
extern void func_800A7678(s32);
extern void *func_8000BE90(void *);

s32 func_801EEED4(s32 arg0);

s32 func_801EEF4C(s32 arg0);

s32 func_801EEE44(s32 arg0);

typedef struct { u8 a, b, c, d; } C4;
typedef struct N { struct N *next; char pad[0x54]; C4 col; } N;
typedef struct { char pad[0x3C]; void *p; } P;

void func_801EF0F0(P *arg0, C4 *arg1) {
    char *s = arg0->p;
    N *n;
    if (s != 0) {
        do {
            n = *(N **)(s + 0x80);
            if (n != 0) {
                do {
                    n->col = *arg1;
                    n = n->next;
                } while (n != 0);
            }
            s = func_8000BE90(s);
        } while (s != 0);
    }
}
