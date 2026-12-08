#include "common.h"

typedef struct Ch { struct Ch *next; u8 type; u8 b5; u8 pad6[2]; f32 f08, f0C, f10, f14, f18, f1C; s32 i20; } Ch;
typedef struct { u8 pad[0x44]; u32 fl; } Par;
typedef struct Ob {
    u8 p0[4]; Par *par; u8 p8[0x14]; f32 f1C, f20, f24; u8 p28[8]; f32 f30, f34, f38; u8 p3C[4]; f32 f40, f44, f48;
    u8 p4C[0x20]; Ch *ch; f32 f70; f32 f74; f32 f78;
} Ob;
extern f32 D_80040708, D_8004070C, D_80040738, D_8004073C;
void func_8001E300(f32 *, s32, f32);

void func_8000D0AC(Ob *o) {
    f32 v;
    Ch *c;

    if (D_80040708 == o->f74) {
        return;
    }
    for (c = o->ch; c != NULL; c = c->next) {
        if (c->b5 != 0) {
            if (D_8004070C != o->f74) {
                c->f0C += o->f78;
            }
            if (o->par->fl & 2) {
                continue;
            }
            switch (c->b5) {
            case 2:
                v = c->f10 + c->f0C * c->f18;
                break;
            case 3: {
                f32 s2 = c->f08 * c->f08;
                f32 t2 = c->f0C * c->f0C;
                f32 h3 = c->f08 * t2;
                f32 t3 = c->f0C * t2 * s2;
                f32 h1 = (2.0f * t3) * c->f08;
                f32 h2 = (3.0f * t2) * s2;
                f32 h4 = t3 - h3;
                v = c->f10 * ((h1 - h2) + 1.0f) + c->f14 * (h2 - h1) + c->f18 * ((h4 - h3) + c->f0C) + c->f1C * h4;
                break;
            }
            case 1:
                if (c->f08 <= c->f0C) {
                    v = c->f14;
                } else {
                    v = c->f10;
                }
                break;
            }
            switch (c->type) {
            case 1: o->f30 = v; break;
            case 2: o->f34 = v; break;
            case 3: o->f38 = v; break;
            case 4:
                if (v < 0.0f) {
                    v = 0.0f;
                } else if (v > 1.0f) {
                    v = 1.0f;
                }
                func_8001E300(&o->f1C, c->i20, v);
                break;
            case 5: o->f1C = v; break;
            case 6: o->f20 = v; break;
            case 7: o->f24 = v; break;
            case 8: o->f40 = v; break;
            case 9: o->f44 = v; break;
            case 10: o->f48 = v; break;
            }
        }
    }
    if (D_80040738 == o->f74) {
        o->f74 = D_8004073C;
    }
}
