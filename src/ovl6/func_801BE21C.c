#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7880[];
extern void (*D_801CD8C0)(s32);
void func_8000B6BC(s32);
void func_800A447C(u32, u32, void (**)(s32));
void func_800AFBB4(s32, void *);
s32 func_80104C24(Vec3f *, Vec3f *);

void func_801BE21C(s32 arg0) {
    Vec3f d;
    Vec3f c;
    Vec3f b;
    Vec3f a;

    func_800AFBB4(0, D_8004A7C4);
    a.x = D_800E25D0[*D_8004A7C4];
    b.x = a.x;
    c.x = a.x;
    d.x = a.x;
    a.y = D_800E2790[*D_8004A7C4];
    b.y = a.y;
    c.y = a.y;
    d.y = a.y;
    a.z = D_800E2950[*D_8004A7C4];
    b.z = a.z;
    c.z = a.z;
    d.z = a.z;
    c.x = a.x + 60.0f;
    b.y = a.y + 60.0f;
    a.z = a.z + 60.0f;
    while (func_80104C24(&d, &b) || func_80104C24(&d, &c) || func_80104C24(&d, &a)) {
        func_8000B6BC(1);
    }
    func_800AFBB4(1, D_8004A7C4);
    D_800E7880[*D_8004A7C4]--;
    func_800A447C(D_800E7880[*D_8004A7C4], 7, &D_801CD8C0);
}
