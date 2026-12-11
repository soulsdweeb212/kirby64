#include "common.h"

typedef struct { f32 x; f32 y; f32 z; } V3S;
typedef struct { u8 pad[0x40]; V3S scale; } DObjS;
typedef struct { u8 pad[0x2C]; void *fn; u8 pad30[0xC]; DObjS *dobj; } GObjS;
typedef struct { u8 pad[8]; u8 vp[0x14]; f32 unk1C; f32 unk20; f32 unk24; f32 unk28; u8 pad2C[8]; f32 unk34; u8 pad38[0xC]; f32 unk44; } CamS;
typedef struct { s32 a; s32 b; s32 c; f32 d; } EntS;

extern GObjS *D_8004A7C4;
extern EntS D_800D5290[];
extern f32 D_800D6970;
extern GObjS *D_800D6B24;
extern u8 D_800D6B2B;
extern GObjS *D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800DE6D0[];
extern s32 D_800DEC10[];
void func_80018170(void);
void func_800BB588(void);
void func_800BB6B0(void);
GObjS *func_8000A180(s32, s32, s32, s32);
void func_8000A764(GObjS *, void (*)(void), s32, s32, s32);
CamS *func_80009F7C(GObjS *);
void func_80009658(CamS *, s32, s32);
void func_80007C00(void *, f32, f32, f32, f32);
s32 func_800AEC08(s32, s32, s32);
void func_80008DA8(s32);
void func_80008A18(GObjS *, void (*)(void), s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);

void func_800BB98C(s32 arg0, s32 arg1) {
    GObjS *g;
    CamS *cam;
    s32 idx;
    GObjS *saved;
    EntS *e;
    f32 f;
    V3S *v;

    g = func_8000A180(8, 0, 0x19, 0x80000000);
    if (g != NULL) {
        D_800D6B24 = g;
        func_8000A764(g, func_80018170, 8, 0x100, -1);
        cam = func_80009F7C(g);
        func_80009658(cam, 5, 1);
        func_80009658(cam, 6, 1);
        cam->unk34 = 10.0f;
        cam->unk1C = -150.0f;
        cam->unk20 = 150.0f;
        cam->unk24 = -110.0f;
        cam->unk28 = 110.0f;
        cam->unk44 = D_800D6970;
        func_80007C00(cam->vp, 10.0f, 10.0f, 310.0f, 230.0f);
        idx = func_800AEC08(0x2B, 0x3C, 0x4A);
        saved = D_8004A7C4;
        D_8004A7C4 = D_800DE350[idx];
        func_80008DA8(D_800DE510[idx]);
        func_80008DA8(D_800DE6D0[idx]);
        func_80008DA8(D_800DEC10[idx]);
        func_80008A18(D_8004A7C4, func_800BB588, 0, 3);
        e = &D_800D5290[arg0];
        func_800A9864(e->a, 99999, 8);
        func_800AA018(e->b);
        if (e->c != 0) {
            func_800AA018(e->c);
        }
        D_8004A7C4->fn = func_800BB6B0;
        f = e->d;
        v = &D_8004A7C4->dobj->scale;
        v->x = f;
        v->y = f;
        D_8004A7C4 = saved;
        D_800D6B2B = arg1;
    }
}
