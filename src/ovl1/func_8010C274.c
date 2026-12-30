#include "common.h"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    char pad0[4];
    f32 f4, f8, fC, f10;
    char pad14[0x2C];
    s32 f40;
    s32 f44;
} G;
typedef struct {
    char pad0[4];
    Vec3f pos;
    char pad10[4];
    f32 f14, f18;
    char pad1C[0x18];
    f32 f34, f38, f3C, f40, f44, f48;
    char pad4C[0xC];
    s32 f58;
} Obj;
typedef struct { u32 hi : 13; u32 lo : 3; u32 rest : 16; } BF;
extern G D_8012BD00;
extern u16 D_8012BCA0[];
extern BF func_8012BCA0;
extern s32 D_8012BCA8;
extern s32 D_8012BCB4;
extern s32 D_8012BCC0;
extern s32 D_8012BCCC;
extern f32 D_80128AC4;
extern s32 func_80103930(Vec3f *, Vec3f *, s32, f32 *, Vec3f *, s32, s32, s32);
extern void func_80104FB8(Obj *);
extern void func_80105218(u16 *);

s32 func_8010C274(Obj *arg0) {
    s32 pad;
    volatile f32 best;
    f32 t;
    Vec3f a;
    Vec3f b;
    Vec3f res;
    Vec3f hit;
    Vec3f unused;

    *(f32 *)&best = D_80128AC4;
    D_8012BD00.f44 = arg0->f58;
    func_80105218(D_8012BCA0);
    D_8012BCA8 = 0;
    D_8012BCB4 = 0;
    D_8012BCCC = 0;
    D_8012BCC0 = 0;
    func_80104FB8(arg0);
    a.x = arg0->f34;
    a.y = arg0->f48;
    a.z = arg0->f38;
    b.x = arg0->pos.x + D_8012BD00.f4;
    b.y = arg0->pos.y + arg0->f18;
    b.z = arg0->pos.z + D_8012BD00.f8;
    if (func_80103930(&a, &b, 0, (f32 *)&best, &res, 0, 0, 0)) {
        D_8012BCA0[0] = (D_8012BCA0[0] & 7) | 0x4020;
        res.x -= D_8012BD00.f4;
        res.y -= arg0->f18;
        res.z -= D_8012BD00.f8;
    }
    a.x = arg0->f3C;
    a.z = arg0->f40;
    b.x = arg0->pos.x + D_8012BD00.fC;
    b.z = arg0->pos.z + D_8012BD00.f10;
    if (func_80103930(&a, &b, 0, &t, &hit, 0, 0, 0) && t < best) {
        D_8012BCA0[0] = (D_8012BCA0[0] & 7) | 0x2100;
        res.x = hit.x - D_8012BD00.fC;
        res.y = hit.y - arg0->f18;
        res.z = hit.z - D_8012BD00.f10;
        best = t;
    }
    a.y = arg0->f44;
    b.y = arg0->pos.y + arg0->f14;
    if (func_80103930(&a, &b, 0, &t, &hit, 0, 0, 0) && t < best) {
        D_8012BCA0[0] = (D_8012BCA0[0] & 7) | 0x480;
        res.x = hit.x - D_8012BD00.fC;
        res.y = hit.y - arg0->f14;
        res.z = hit.z - D_8012BD00.f10;
        best = t;
    }
    a.x = arg0->f34;
    a.z = arg0->f38;
    b.x = arg0->pos.x + D_8012BD00.f4;
    b.z = arg0->pos.z + D_8012BD00.f8;
    if (func_80103930(&a, &b, 0, &t, &hit, 0, 0, 0) && t < best) {
        D_8012BCA0[0] = (D_8012BCA0[0] & 7) | 0x810;
        res.x = hit.x - D_8012BD00.f4;
        res.y = hit.y - arg0->f14;
        res.z = hit.z - D_8012BD00.f8;
        best = t;
    }
    if (func_8012BCA0.hi != 0) {
        arg0->pos = res;
    }
    arg0->f58 = D_8012BD00.f40;
    return 0;
}
