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


