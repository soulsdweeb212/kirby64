#include "common.h"

typedef struct V3 { s32 x, y, z; } V3;
typedef struct V6 { s32 x, y, z, a, b, c; } V6;
typedef struct E { V3 v; u8 pad[0xC]; f32 f; u8 pad2[4]; } E;
typedef struct Obj { u8 pad[0x54]; u8 b; } Obj;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern E D_801CE730;
extern E D_801D0450[];
extern Obj *func_8011BABC();
extern void func_800A7678(s32);
extern void func_800A4794(void *, Obj *);
extern void func_800A4DB8(void *, Obj *);
extern void func_800A802C(s32, s32, s32, void *, void *);
extern void func_800FD754(s32, s32, s32, s32);
extern void func_801A3618(E *);
extern void func_8011BF4C(E *, s32);

s32 func_801A385C(void) {
    Obj *o;
    V3 v;
    o = func_8011BABC();
    o->b = 2;
    func_800A7678(10);
    func_800A4794(&v, o);
    func_800FD754(0, v.x, v.y, v.z);
    return 0;
}

typedef struct A { u8 pad[0x10]; u16 h; } A;
s32 func_801A38B4(A *a) {
    Obj *o;
    V6 v1;
    V3 v2;
    o = func_8011BABC();
    o->b = 2;
    if (a->h == 0) {
        func_800A7678(10);
        func_800A4794(&v1, o);
        func_800A4DB8(&v2, o);
        func_800A802C(0, 3, 0x36, &v1, &v2);
    }
    return 0;
}

void func_801A37B0(s32 a, Obj *b) {
    E *e;
    V3 v;
    e = &D_801D0450[*D_8004A7C4 - 14];
    if (*D_8004A7C4 == 0) {
        e = &D_801CE730;
    }
    func_801A3618(e);
    func_800A4794(&v, b);
    e->v = v;
    e->f = D_800E17D0[*D_8004A7C4];
    func_8011BF4C(e, a);
}

void func_801A3744(s32 a) {
    E *e;
    e = &D_801D0450[*D_8004A7C4 - 14];
    if (*D_8004A7C4 == 0) {
        e = &D_801CE730;
    }
    func_801A3618(e);
    e->f = D_800E17D0[0];
    func_8011BF4C(e, a);
}
