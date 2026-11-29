#include "common.h"

typedef struct N { struct N *next; u8 tag; u8 kind; u8 p6[2]; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; } N;
extern f32 func_8000CECC(f32, f32, s32, s32, f32, f32);

f32 func_8000E474(f32 *o, s32 k) {
    switch (k) {
    case 1: return o[0x30 / 4];
    case 2: return o[0x34 / 4];
    case 3: return o[0x38 / 4];
    case 4: return o[0x1C / 4];
    case 5: return o[0x20 / 4];
    case 6: return o[0x24 / 4];
    case 7: return o[0x40 / 4];
    case 8: return o[0x44 / 4];
    case 9: return o[0x48 / 4];
    }
}

f32 func_8000E4E4(f32 *o, s32 k) {
    switch (k) {
    case 1: return o[0x14 / 4];
    case 2: return o[0x18 / 4];
    case 3: return o[0x1C / 4];
    case 4: return o[0x8 / 4];
    case 5: return o[0xC / 4];
    case 6: return o[0x10 / 4];
    case 7: return o[0x20 / 4];
    case 8: return o[0x24 / 4];
    case 9: return o[0x28 / 4];
    }
}

N *func_8000E3F8(N *n, u8 t) {
    while (n != NULL) {
        if (n->tag == t) return n;
        n = n->next;
    }
    return NULL;
}

f32 func_8000D030(N *n) {
    switch (n->kind) {
    case 1: return 0.0f;
    case 2: return n->f18;
    case 3: return func_8000CECC(n->f8, n->fC, *(s32 *)&n->f10, *(s32 *)&n->f14, n->f18, n->f1C);
    }
}
