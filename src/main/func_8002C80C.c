#include "common.h"

typedef struct { s32 f0; s32 f4; u8 f8; u8 f9; void *fC; void *f10; void *f14; void *f18; } Cfg;
typedef struct VS { struct VS *next; u8 p4[0x34]; } VS;
typedef struct Pl { void *f0; struct Pl *f4; void (*f8)(void); u8 pC[8]; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; s32 f30; s32 f34; s16 f38; s16 f3A; u8 f3C; u8 f3D; u8 p3E[2]; s16 f40; u8 p42[0xE]; u8 f50[0x14]; s32 f64; void *f68; VS *f6C; VS *f70; VS *f74; u8 p78[4]; void *f7C; void *f80; void *f84; s32 f88; s32 f8C; s32 f90; } Pl;
extern s32 D_8003FB14;
extern void *func_8001E3D4(s32, s32, void *, s32, s32);
extern void func_80026260(void *, void *, s32);
extern void func_8002C044(void);
extern void func_8002A910(Pl *);
extern void func_8002C790(Pl *);

void func_8002C80C(Pl *p, Cfg *c) {
    s32 i;
    VS *vs;
    VS *voices;
    void *ptr;
    void *hp = c->fC;

    p->f20 = 0;
    p->f24 = 0;
    p->f28 = 0;
    p->f18 = 0;
    p->f14 = D_8003FB14;
    p->f38 = 0xFF;
    p->f2C = 0x1E8;
    p->f30 = 0;
    p->f34 = 0;
    p->f3A = 0x7FFF;
    p->f3D = c->f9;
    p->f64 = 0x3E80;
    p->f1C = 0;
    p->f7C = c->f10;
    p->f80 = c->f14;
    p->f84 = c->f18;
    p->f88 = 0;
    p->f8C = 0;
    p->f90 = 0;
    p->f40 = 9;
    p->f3C = c->f8;
    p->f68 = func_8001E3D4(0, 0, hp, c->f8, 0x18);
    func_8002C790(p);
    voices = func_8001E3D4(0, 0, hp, c->f0, 0x38);
    p->f74 = NULL;
    for (i = 0; i < c->f0; i++) {
        vs = &voices[i];
        vs->next = p->f74;
        p->f74 = vs;
    }
    p->f6C = NULL;
    p->f70 = NULL;
    ptr = func_8001E3D4(0, 0, hp, c->f4, 0x1C);
    func_80026260(p->f50, ptr, c->f4);
    p->f0 = NULL;
    p->f8 = func_8002C044;
    p->f4 = p;
    func_8002A910(p);
}
