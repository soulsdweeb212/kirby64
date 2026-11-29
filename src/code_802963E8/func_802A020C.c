#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_802A020C;
typedef struct { u8 pad[0x10]; u16 f10; } Hit802A020C;
typedef struct { u8 pad[4]; f32 *f4; } Obj802A020C;
s32 D_8021EE88(s32);
s32 D_80227B20(void);
s32 func_80104AB4(Vec3f_802A020C *, Vec3f_802A020C *, s32, s32, Hit802A020C **);
extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern Obj802A020C *D_800E0490[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E9FE0[];
extern s32 D_800EBBE0[];
extern s32 D_8012E7C0[];
extern Hit802A020C *func_8012BB68[];

s32 func_802A020C(void) {
    Vec3f_802A020C a;
    Vec3f_802A020C b;
    Hit802A020C *hit;
    Obj802A020C *o;
    f32 *h;
    s32 id;

    if (D_8012E7C0[59] != 0 && D_8012E7C0[17] != 4) {
        D_8012E7C0[17] = 4;
        return 1;
    }
    if (D_80227B20() != 0 && D_800D6B54 == 0) {
        D_8012E7C0[17] = 4;
        return 1;
    }
    o = D_800E0490[*D_8004A7C4];
    h = o->f4;
    a.x = D_800E2B10[*D_8004A7C4];
    a.y = *h + D_800E2CD0[*D_8004A7C4];
    a.z = D_800E2E90[*D_8004A7C4];
    b.x = D_800E25D0[*D_8004A7C4];
    b.y = *h + D_800E2790[*D_8004A7C4];
    b.z = D_800E2950[*D_8004A7C4];
    hit = func_8012BB68[0x56];
    if (func_80104AB4(&a, &b, 1, 0xE, &hit) != 0) {
        if (hit->f10 == 0) {
            id = D_8021EE88(0);
            if (id != -1) {
                D_800E0D50[id] = 1;
                D_800E0F10[id] = 2;
                D_800EBBE0[id] = *D_8004A7C4;
                D_800E9FE0[*D_8004A7C4] = id;
            }
            return 0;
        }
        D_8012E7C0[17] = 7;
        return 1;
    }
}
