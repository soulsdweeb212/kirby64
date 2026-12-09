#include "common.h"

typedef struct { char p[0x80]; s32 f80; } B;
typedef struct { s32 p0, p4, p8, pC; B *b[6]; } A;
typedef struct { s32 p[4]; s32 *q[6]; } C;
extern s32 *D_8004A7C4;
extern A *D_800DFBD0[];
extern C **D_800E9FE0[];
extern void func_8000C144(s32, s32, f32);
#define K (D_800DFBD0[*D_8004A7C4])

void func_801DF580_ovl13(f32 arg0) {
    C *c = *D_800E9FE0[*D_8004A7C4];
    if (K->b[0]->f80 != 0) {
        func_8000C144(K->b[0]->f80, *c->q[0], arg0);
    }
    if (K->b[1]->f80 != 0) {
        func_8000C144(K->b[1]->f80, *c->q[1], arg0);
    }
    if (K->b[2]->f80 != 0) {
        func_8000C144(K->b[2]->f80, *c->q[2], arg0);
    }
    if (K->b[3]->f80 != 0) {
        func_8000C144(K->b[3]->f80, *c->q[3], arg0);
    }
    if (K->b[4]->f80 != 0) {
        func_8000C144(K->b[4]->f80, *c->q[4], arg0);
    }
    if (K->b[5]->f80 != 0) {
        func_8000C144(K->b[5]->f80, *c->q[5], arg0);
    }
}
