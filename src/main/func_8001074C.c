#include "common.h"

typedef struct Ch { struct Ch *next; u8 pad4; u8 b5; u8 pad6[6]; f32 f0C; u8 pad10[0x10]; s32 i20; } Ch;
typedef struct { u8 pad[0x44]; u32 fl; } Par;
typedef struct Ob {
    u8 p0[4]; Par *par; u8 p8[0x18]; f32 f20; u8 p24[0x18]; f32 f3C, f40, f44, f48, f4C, f50, f54;
    u8 p58[0x14]; Ch *ch; f32 f70; f32 f74; f32 f78;
} Ob;
extern f32 D_8004095C, D_80040960, D_8004098C, D_80040990;
f32 func_8000CF84(Ch *);
void func_8001E300(f32 *, s32, f32);

void func_8001074C(Ob *o) {
    Ch *c;
    f32 v;
    if (D_8004095C == o->f74) return;
    for (c = o->ch; c != 0; c = c->next) {
        if (c->b5 != 0) {
            if (D_80040960 != o->f74) c->f0C += o->f78;
            if (!(o->par->fl & 2)) {
                switch (c->pad4) {
                case 0x19: o->f3C = func_8000CF84(c); break;
                case 0x1A: o->f40 = func_8000CF84(c); break;
                case 0x1B: o->f44 = func_8000CF84(c); break;
                case 0x1C:
                    v = func_8000CF84(c);
                    if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f;
                    func_8001E300(&o->f3C, c->i20, v);
                    break;
                case 0x1D: o->f48 = func_8000CF84(c); break;
                case 0x1E: o->f4C = func_8000CF84(c); break;
                case 0x1F: o->f50 = func_8000CF84(c); break;
                case 0x20:
                    v = func_8000CF84(c);
                    if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f;
                    func_8001E300(&o->f48, c->i20, v);
                    break;
                case 0x21: o->f54 = func_8000CF84(c); break;
                case 0x22: o->f20 = func_8000CF84(c); break;
                }
            }
        }
    }
    if (D_8004098C == o->f74) o->f74 = D_80040990;
}
