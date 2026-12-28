#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

#define ABS(x) ((x) < 0 ? -(x) : (x))

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800D7170;
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_801E5700;
extern f32 D_801E5704;
f32 func_8001870C(f32, f32);
f32 func_8001880C(f32);
f32 func_80018FBC(Vec3f *, Vec3f *);
void func_800191F8(Vec3f *, Vec3f *, f32);
void func_80019740(Vec3f *, Vec3f *, Vec3f *);
void func_8001BBAC(f32 (*)[4], f32, f32, f32);
void func_80030C10(f32 (*)[4]);
void func_800340D0(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_800A4598(Vec3f *);

void func_801DEA5C_ovl16(void) {
    f32 dist;
    f32 accel;
    s32 flags;
    Vec3f rot;
    f32 m[4][4];
    f32 t[4][4];
    f32 m2[4][4];
    Vec3f a;
    Vec3f b;
    Vec3f c;
    Vec3f d;
    f32 max;

    func_80030C10(m);
    func_8001BBAC(t, 0.0f, 3.1415927f, 0.0f);
    func_800340D0(m, t, m);
    func_8001BBAC(t, D_800EA6E0[0], D_800EA8A0[0], D_800EAA60[0]);
    func_800340D0(m, t, m2);
    func_80030C10(m);
    func_8001BBAC(t, D_800EA6E0[*D_8004A7C4], D_800EA8A0[*D_8004A7C4], D_800EAA60[*D_8004A7C4]);
    func_800340D0(m, t, m);

    /* yaw */
    a.x = m[2][0];
    a.y = m[2][1];
    a.z = m[2][2];
    c.x = m2[2][0];
    c.y = m2[2][1];
    c.z = m2[2][2];
    d.x = d.y = d.z = 0.0f;
    b.x = m[1][0];
    b.y = m[1][1];
    b.z = m[1][2];
    dist = func_80018FBC(&a, &c);
    accel = 0.0f;
    if (0.0087266462f < dist) {
        func_80019740(&a, &c, &d);
        if (d.x != 0 || d.y != 0 || d.z != 0) {
            if (func_80018FBC(&b, &d) < 3.1415927f / 2) {
                accel = D_801E5700;
            } else {
                accel = -D_801E5700;
            }
        }
    } else if (ABS(D_800EAC20[*D_8004A7C4]) < D_801E5704) {
        D_800EAC20[*D_8004A7C4] = 0.0f;
    }
    if ((D_800EAC20[*D_8004A7C4] > 0.0f && accel < 0.0f) || (D_800EAC20[*D_8004A7C4] < 0.0f && accel > 0.0f)) {
        accel *= 1.8f;
    }
    D_800EAC20[*D_8004A7C4] += accel;
    if (D_801E5704 < dist - ABS(D_800EAC20[*D_8004A7C4])) {
        max = D_801E5704;
    } else {
        flags = D_800D6FE8;
        if ((flags & 0xC00) && (flags & 0x300)) {
            max = D_800D7170 / 1.4142135f;
        } else {
            max = D_800D7170;
        }
        if (D_801E5704 < max) {
            max = D_801E5704;
        }
    }
    if (max < D_800EAC20[*D_8004A7C4]) {
        D_800EAC20[*D_8004A7C4] = max;
    } else if (D_800EAC20[*D_8004A7C4] < -max) {
        D_800EAC20[*D_8004A7C4] = -max;
    }
    if (1.7453292e-06f < D_800EAC20[*D_8004A7C4] || D_800EAC20[*D_8004A7C4] < -1.7453292e-06f) {
        func_800191F8(&a, &b, D_800EAC20[*D_8004A7C4]);
        m[2][0] = a.x;
        m[2][1] = a.y;
        m[2][2] = a.z;
    } else {
        accel = 0.0f;
        if (accel != 0) {
            D_800EAC20[*D_8004A7C4] = 0.0f;
        }
    }

    a.x = m[1][0];
    a.y = m[1][1];
    a.z = m[1][2];
    c.x = m[2][0];
    c.y = m[2][1];
    c.z = m[2][2];
    func_80019740(&a, &c, &d);
    a.x = m[2][0];
    a.y = m[2][1];
    a.z = m[2][2];
    m[0][0] = d.x;
    m[0][1] = d.y;
    m[0][2] = d.z;
    c.x = m2[2][0];
    c.y = m2[2][1];
    c.z = m2[2][2];
    d.x = d.y = d.z = 0.0f;
    b.x = m[0][0];
    b.y = m[0][1];
    b.z = m[0][2];

    /* pitch */
    dist = func_80018FBC(&a, &c);
    if (0.0087266462f < dist) {
        func_80019740(&a, &c, &d);
        if (d.x != 0 || d.y != 0 || d.z != 0) {
            if (func_80018FBC(&b, &d) < 3.1415927f / 2) {
                accel = D_801E5700;
            } else {
                accel = -D_801E5700;
            }
        }
    } else {
        accel = 0.0f;
        D_800EADE0[*D_8004A7C4] = 0.0f;
    }
    if ((D_800EADE0[*D_8004A7C4] > 0.0f && accel < 0.0f) || (D_800EADE0[*D_8004A7C4] < 0.0f && accel > 0.0f)) {
        accel *= 1.8f;
    }
    D_800EADE0[*D_8004A7C4] += accel;
    if (D_801E5704 < dist - ABS(D_800EADE0[*D_8004A7C4])) {
        max = D_801E5704;
    } else {
        flags = D_800D6FE8;
        if ((flags & 0xC00) && (flags & 0x300)) {
            max = D_800D7170 / 1.4142135f;
        } else {
            max = D_800D7170;
        }
        if (D_801E5704 < max) {
            max = D_801E5704;
        }
    }
    if (max < D_800EADE0[*D_8004A7C4]) {
        D_800EADE0[*D_8004A7C4] = max;
    } else if (D_800EADE0[*D_8004A7C4] < -max) {
        D_800EADE0[*D_8004A7C4] = -max;
    }
    if (1.7453292e-06f < D_800EADE0[*D_8004A7C4] || D_800EADE0[*D_8004A7C4] < -1.7453292e-06f) {
        func_800191F8(&a, &b, D_800EADE0[*D_8004A7C4]);
        m[2][0] = a.x;
        m[2][1] = a.y;
        m[2][2] = a.z;
    } else {
        accel = 0.0f;
        if (accel != 0) {
            D_800EADE0[*D_8004A7C4] = 0.0f;
        }
    }

    /* roll */
    a.x = m[1][0];
    a.y = m[1][1];
    a.z = m[1][2];
    c.x = m2[1][0];
    c.y = m2[1][1];
    c.z = m2[1][2];
    d.x = d.y = d.z = 0.0f;
    b.x = m[2][0];
    b.y = m[2][1];
    b.z = m[2][2];
    dist = func_80018FBC(&a, &c);
    if (0.0087266462f < dist) {
        func_80019740(&a, &c, &d);
        if (d.x != 0 || d.y != 0 || d.z != 0) {
            if (func_80018FBC(&b, &d) < 3.1415927f / 2) {
                accel = D_801E5700 * 5.0f;
            } else {
                accel = -D_801E5700 * 5.0f;
            }
        }
    } else {
        accel = 0.0f;
        D_800EAFA0[*D_8004A7C4] = 0.0f;
    }
    if ((D_800EAFA0[*D_8004A7C4] > 0.0f && accel < 0.0f) || (D_800EAFA0[*D_8004A7C4] < 0.0f && accel > 0.0f)) {
        accel *= 1.8f;
    }
    D_800EAFA0[*D_8004A7C4] += accel;
    if (D_801E5704 < dist - ABS(D_800EAFA0[*D_8004A7C4])) {
        max = D_801E5704;
    } else {
        flags = D_800D6FE8;
        if ((flags & 0xC00) && (flags & 0x300)) {
            max = D_800D7170 / 1.4142135f;
        } else {
            max = D_800D7170;
        }
        if (D_801E5704 < max) {
            max = D_801E5704;
        }
    }
    if (max < D_800EAFA0[*D_8004A7C4]) {
        D_800EAFA0[*D_8004A7C4] = max;
    } else if (D_800EAFA0[*D_8004A7C4] < -max) {
        D_800EAFA0[*D_8004A7C4] = -max;
    }
    if (1.7453292e-06f < D_800EAFA0[*D_8004A7C4] || D_800EAFA0[*D_8004A7C4] < -1.7453292e-06f) {
        func_800191F8(&a, &b, D_800EAFA0[*D_8004A7C4]);
        m[1][0] = a.x;
        m[1][1] = a.y;
        m[1][2] = a.z;
    } else {
        accel = 0.0f;
        if (accel != 0) {
            D_800EAFA0[*D_8004A7C4] = 0.0f;
        }
    }

    a.x = m[1][0];
    a.y = m[1][1];
    a.z = m[1][2];
    c.x = m[2][0];
    c.y = m[2][1];
    c.z = m[2][2];
    func_80019740(&a, &c, &d);
    c.x = m[0][0] = d.x;
    c.y = m[0][1] = d.y;
    c.z = m[0][2] = d.z;
    a.x = m[2][0];
    a.y = m[2][1];
    a.z = m[2][2];
    func_80019740(&a, &c, &d);
    m[1][0] = d.x;
    m[1][1] = d.y;
    m[1][2] = d.z;
    rot.y = func_8001880C(-m[0][2]);
    if (rot.y == 1.5707964f || rot.y == -1.5707964f) {
        if (rot.y == 1.5707964f) {
            rot.x = func_8001870C(m[1][0], m[1][1]);
        } else {
            rot.x = func_8001870C(-m[1][0], m[1][1]);
        }
        rot.z = 0.0f;
    } else {
        rot.x = func_8001870C(m[1][2], m[2][2]);
        rot.z = func_8001870C(m[0][1], m[0][0]);
    }
    func_800A4598(&rot);
    D_800EA6E0[*D_8004A7C4] = rot.x;
    D_800EA8A0[*D_8004A7C4] = rot.y;
    D_800EAA60[*D_8004A7C4] = rot.z;
    D_800E4010[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E41D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E4390[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
}
