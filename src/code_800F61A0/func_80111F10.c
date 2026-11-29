#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 f[16]; } M;
typedef struct { u8 p[0x3C]; u8 *q; } D;
extern D *D_800D799C;
extern M *D_8012D934;
void func_80018E24(Vec3f *, void *, void *);
void func_80019740(void *, Vec3f *, Vec3f *);
void func_8011C2D4(void *, Vec3f *, Vec3f *);
void func_80111F10(void) {
    u8 *q;
    M *m;
    Vec3f sp4C;
    Vec3f sp40;
    Vec3f sp34;
    q = D_800D799C->q;
    m = D_8012D934;
    func_80018E24(&sp4C, q + 0x48, q + 0x3C);
    func_80019740(q + 0x54, &sp4C, &sp40);
    func_8011C2D4(q + 0x54, &sp4C, &sp40);
    func_8011C2D4(&sp4C, &sp40, &sp34);
    m->f[0] = sp40.x;
    m->f[1] = sp40.y;
    m->f[2] = sp40.z;
    m->f[4] = sp34.x;
    m->f[5] = sp34.y;
    m->f[6] = sp34.z;
    m->f[8] = sp4C.x;
    m->f[9] = sp4C.y;
    m->f[10] = sp4C.z;
    m->f[3] = m->f[7] = m->f[11] = m->f[12] = m->f[13] = m->f[14] = 0.0f;
    m->f[15] = 1.0f;
}
