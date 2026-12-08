#include "common.h"

typedef struct N { struct N *next; u8 tag; u8 kind; u8 p6[2]; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; } N;
extern f32 func_8000CECC(f32, f32, s32, s32, f32, f32);

f32 func_8000E474(f32 *o, s32 k);

f32 func_8000E4E4(f32 *o, s32 k);

N *func_8000E3F8(N *n, u8 t) {
    while (n != NULL) {
        if (n->tag == t) return n;
        n = n->next;
    }
    return NULL;
}

