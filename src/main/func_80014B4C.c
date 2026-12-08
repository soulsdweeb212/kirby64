#include "common.h"

typedef struct { f32 f; u32 p; } E;
typedef struct { u32 w0; u32 w1; } G;
typedef struct { u8 p0[8]; s32 unk8; u8 pC[8]; s32 unk14; u8 p18[0x38]; E *unk50; u8 unk54; } D;
typedef struct { u8 p0[0x3C]; D *unk3C; } O;
extern s32 func_80011180(G **, D *);
extern void func_80013300(D *, G **);
extern f32 func_80014B04(D *);
extern G *D_8004A3D0;
extern f32 D_8004AA94;

void func_80014B4C(O *arg0) {
    E *e;
    s32 sp;
    D *d;
    f32 f;

    d = arg0->unk3C;
    e = d->unk50;
    if (e != NULL && d->unk54 == 0) {
        f = func_80014B04(d);
        while (f < e->f) {
            e++;
        }
        D_8004AA94 = 1.0f;
        if (e->p != 0) {
            sp = func_80011180(&D_8004A3D0, d);
            func_80013300(d, &D_8004A3D0);
            { G *_g = D_8004A3D0++; _g->w0 = 0xDE000000; _g->w1 = e->p; }
            if (sp != 0 && (d->unk14 == 1 || d->unk8 != 0)) {
                { G *_g = D_8004A3D0++; _g->w0 = 0xD8380002; _g->w1 = 0x40; }
            }
        }
    }
}
