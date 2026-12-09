#include "common.h"

typedef struct G {
    u8 p0[0xE4];
    s32 xE4;
    s32 xE8;
    s32 xEC;
    s32 xF0;
    s32 xF4;
    s32 xF8;
    s32 xFC;
    s16 x100;
    s16 x102;
    s16 x104;
    s16 x106;
    s16 x108;
    s16 x10A;
    s16 x10C;
    s16 x10E;
    u8 p1[0x24];
    f32 x134;
    f32 x138;
    f32 x13C;
    s32 x140;
    u8 p2[0xE];
    u8 x152;
} G;
typedef struct C {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    f32 x1C;
    f32 x20;
    f32 x24;
} C;
typedef struct Q {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
} Q;
typedef struct K {
    u8 p[4];
    u8 x4;
} K;
typedef struct E {
    f32 p0;
    Q *x4;
} E;
typedef struct T {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    s32 x1C;
} T;
typedef struct { f32 x, y, z; } Vec3f;
extern s32 *D_8004A7C4;
extern G D_8012E7C0;
extern C D_8012E968;
extern T D_8012E948;
extern E *D_800E0490[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern K *D_8012BCA0[];
void func_800F8728(s32, f32, f32);
void func_80105180(C *);
void func_801051AC(C *);
void func_801051DC(C *);
s32 func_80109DD8(C *);
s32 func_8010D668(C *, f32);
u32 func_8010DF9C(Vec3f *);

void func_80152348_ovl5(f32 arg0) {
    Vec3f pos;
    f32 dx;
    f32 dz;
    u32 n;
    Q *t0;
    E *e;
    u32 i;
    s32 pad;

    D_8012E7C0.x134 = D_8012E7C0.x138 = D_8012E7C0.x13C = 0.0f;
    D_8012E7C0.xFC = 0;
    D_8012E7C0.xF8 = 0;
    D_8012E7C0.xE4 = D_8012E7C0.xE8 = D_8012E7C0.xEC = D_8012E7C0.xF0 = D_8012E7C0.xF4 = 0;
    D_8012E7C0.x106 = 0;
    D_8012E7C0.x104 = 0;
    D_8012E7C0.x102 = 0;
    D_8012E7C0.x100 = 0;
    D_8012E7C0.x10E = 0;
    D_8012E7C0.x10C = 0;
    D_8012E7C0.x10A = 0;
    D_8012E7C0.x108 = 0;
    D_8012E7C0.x140 = 0;
    D_8012E7C0.x152 = 0;
    func_80105180(&D_8012E968);
    e = D_800E0490[*D_8004A7C4];
    t0 = e->x4;
    D_8012E968.x4 = D_800E25D0[*D_8004A7C4];
    D_8012E968.x8 = D_800E2790[*D_8004A7C4];
    D_8012E968.xC = D_800E2950[*D_8004A7C4];
    D_8012E968.x10 = t0->x0;
    D_8012E968.x14 = t0->x4 + t0->x0;
    D_8012E968.x18 = t0->x8 + t0->x0;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_8012E968.x1C = t0->xC;
        D_8012E968.x20 = t0->x10;
    } else {
        D_8012E968.x1C = t0->x10;
        D_8012E968.x20 = t0->xC;
    }
    D_8012E968.x24 = D_800E17D0[*D_8004A7C4];
    func_801051DC(&D_8012E968);
    D_800E8920[*D_8004A7C4] = func_80109DD8(&D_8012E968);
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = func_8010D668(&D_8012E968, arg0);
    }
    dx = D_8012E968.x4 - D_800E25D0[*D_8004A7C4];
    dz = D_8012E968.xC - D_800E2950[*D_8004A7C4];
    if (dx != 0.0f || dz != 0.0f) {
        func_800F8728(*D_8004A7C4, dx, dz);
        D_800E25D0[*D_8004A7C4] = D_8012E968.x4;
        D_800E2950[*D_8004A7C4] = D_8012E968.xC;
    }
    D_800E2790[*D_8004A7C4] = D_8012E968.x8;
    func_801051AC(&D_8012E968);
    pos.x = D_800E25D0[*D_8004A7C4];
    pos.y = D_800E2790[*D_8004A7C4] - t0->x0;
    pos.z = D_800E2950[*D_8004A7C4];
    n = func_8010DF9C(&pos);
    D_800E8AE0[*D_8004A7C4] = 0;
    if (n != 0) {
        for (i = 0; i < n; i++) {
            if (D_8012BCA0[i + 0x10]->x4 == 1) {
                D_800E8AE0[*D_8004A7C4] = 7;
            }
        }
    }
    D_8012E948.x0 = D_8012E948.xC = D_800E25D0[*D_8004A7C4];
    D_8012E948.x4 = D_8012E948.x10 = D_800E2790[*D_8004A7C4];
    D_8012E948.x8 = D_8012E948.x14 = D_800E2950[*D_8004A7C4];
    D_8012E948.x18 = D_800E17D0[*D_8004A7C4];
    D_8012E948.x1C = 0;
}
