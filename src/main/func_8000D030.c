#include "common.h"

typedef struct N { struct N *next; u8 tag; u8 kind; u8 p6[2]; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; } N;
extern f32 func_8000CECC(f32, f32, s32, s32, f32, f32);

f32 func_8000E474(f32 *o, s32 k);

f32 func_8000D030(N *n) {
    switch (n->kind) {
    case 2: return n->f18;
    case 3: return func_8000CECC(n->f8, n->fC, *(s32 *)&n->f10, *(s32 *)&n->f14, n->f18, n->f1C);
    case 1: return 0.0f;
    }
}
