#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_80196EC4, D_80196EC8, D_80196ECC, D_80196ED0;
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
s32 func_80103EA0(V3 *, V3 *, V3 *, s32, s32, s32, s32, s32);
s32 func_8010423C(V3 *, V3 *, V3 *, s32, s32, s32, s32, s32);
s32 func_80155838_ovl5(V3 *arg0, f32 arg1, u8 arg2) {
    V3 p;
    V3 d;
    s32 s1 = 0;
    if (arg2 & 4) {
        d.y = 0.0f;
        p.y = arg0->y;
        if (!(arg2 & 1)) {
            d.x = func_8002D6E0(D_800E17D0[*D_8004A7C4]);
            d.z = func_80035810(D_800E17D0[*D_8004A7C4]);
            p.x = arg0->x + arg1 * d.x;
            p.z = arg0->z + arg1 * d.z;
            if (func_8010423C(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                s1 = 8;
            }
            d.x = func_8002D6E0(D_800E17D0[*D_8004A7C4] + D_80196EC4);
            d.z = func_80035810(D_800E17D0[*D_8004A7C4] + D_80196EC8);
            p.x = arg0->x + arg1 * d.x;
            p.z = arg0->z + arg1 * d.z;
            if (func_8010423C(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                s1 |= 4;
            }
        } else {
            if (arg1 > 0.0f) {
                d.x = func_8002D6E0(D_800E17D0[*D_8004A7C4]);
                d.z = func_80035810(D_800E17D0[*D_8004A7C4]);
            } else {
                d.x = func_8002D6E0(D_800E17D0[*D_8004A7C4] + D_80196ECC);
                d.z = func_80035810(D_800E17D0[*D_8004A7C4] + D_80196ED0);
            }
            p.x = arg0->x + arg1 * d.x;
            p.z = arg0->z + arg1 * d.z;
            if (func_8010423C(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                if (arg1 > 0.0f) {
                    s1 = 8;
                } else {
                    s1 = 4;
                }
            }
        }
    }
    if (arg2 & 2) {
        d.z = 0.0f;
        d.x = 0.0f;
        p.x = arg0->x;
        p.z = arg0->z;
        if (!(arg2 & 1)) {
            d.y = 1.0f;
            p.y = arg0->y + arg1;
            if (func_80103EA0(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                s1 |= 2;
            }
            d.y = -1.0f;
            p.y = arg0->y - arg1;
            if (func_80103EA0(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                s1 |= 1;
            }
        } else {
            if (arg1 > 0.0f) {
                d.y = 1.0f;
            } else {
                d.y = -1.0f;
            }
            p.y = arg0->y + arg1;
            if (func_80103EA0(arg0, &p, &d, 0, 0, 0, 0, 0) != 0) {
                if (arg1 > 0.0f) {
                    s1 |= 2;
                } else {
                    s1 |= 1;
                }
            }
        }
    }
    return s1;
}
