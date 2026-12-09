#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, d; } Plane;

f32 sqrtf(f32);
s32 func_80103EA0(Vec3f *, Vec3f *, s32, s32, s32, Plane **, s32, s32);
s32 func_8010423C(Vec3f *, Vec3f *, s32, s32, s32, Plane **, s32, s32);
s32 func_80104520(Vec3f *, Vec3f *, Plane *, Plane *, s32, Vec3f *, Plane **, s32 *, s32 *);

s32 func_80108078(Vec3f *from, Vec3f *to, Plane *plane, f32 height, Vec3f *out, f32 *remain, Plane **outPlane, s32 *arg7, s32 *arg8) {
    f32 dx, dy, dz;
    f32 dist;
    Vec3f cur;
    Vec3f dst;
    Vec3f hit;
    Plane *hitPlane;
    s32 pad1[3];
    s32 sp118;
    s32 sp114;
    s32 sp110;
    s32 sp10C;
    s32 flag;
    s32 pad2[3];
    f32 hitDist;
    s32 pad3[1];
    Plane *wall;
    Vec3f a;
    Vec3f b;
    f32 fx, fy;
    Vec3f c;
    Vec3f e;
    f32 ax, ay, az;
    f32 t;
    f32 h;
    s32 found;
    Plane *p0;
    Plane *p1;
    Plane *p3;

    ax = to->x - from->x;
    ay = to->y - from->y;
    az = to->z - from->z;
    dist = sqrtf(ax * ax + ay * ay + az * az);
    if (dist == 0.0f) {
        *out = *from;
        return 0;
    }
    cur = *from;
    p1 = plane;
    p3 = plane;
    p0 = plane;
    dst = *to;
    flag = 0;
    while (TRUE) {
        dst.y = -(p0->x * dst.x + p0->z * dst.z + p0->d) / p0->y;
        if (!func_80104520(&cur, &dst, p1, p3, 0, &hit, &hitPlane, &sp118, &sp110)) {
            break;
        }
        dx = hit.x - cur.x;
        dy = hit.y - cur.y;
        dz = hit.z - cur.z;
        hitDist = sqrtf(dx * dx + dy * dy + dz * dz);
        if (dist <= hitDist) {
            t = dist / hitDist;
            out->x = dx * t + cur.x;
            out->y = dy * t + cur.y;
            out->z = dz * t + cur.z;
            if (flag) {
                *outPlane = p0;
                *arg7 = sp114;
                *arg8 = sp10C;
            }
            return 0;
        }
        if ((hitPlane->y < 0.0f ? -hitPlane->y : hitPlane->y) <= 0.5f) {
            dx = dst.x - cur.x;
            dy = dst.y - cur.y;
            dz = dst.z - cur.z;
            a = cur;
            t = 10.0f / sqrtf(dx * dx + dy * dy + dz * dz);
            b.x = dx * t + dst.x;
            b.y = dy * t + dst.y;
            b.z = dz * t + dst.z;
            b.y += height;
            a.y += height;
            if (func_8010423C(&a, &b, 0, 0, 0, &wall, 0, 0)) {
                h = wall->x * hit.x + wall->y * hit.y + wall->z * hit.z + wall->d;
                if ((h < 0.0f ? -h : h) < 1.0f) {
                    *out = hit;
                    *remain = dist - hitDist;
                    if (flag) {
                        *outPlane = p0;
                        *arg7 = sp114;
                        *arg8 = sp10C;
                    }
                    return 1;
                }
            }
            found = 0;
            t = 1.0f / sqrtf(dx * dx + dz * dz);
            if (height > 0.0f) {
                h = 10.0f;
            } else {
                h = -10.0f;
            }
            c.x = dx * t + hit.x;
            c.y = hit.y + h;
            c.z = dz * t + hit.z;
            e.x = c.x;
            e.y = hit.y - h;
            e.z = c.z;
            if (func_80103EA0(&c, &e, 0, 0, 0, &wall, 0, 0)) {
                h = wall->x * hit.x + wall->y * hit.y + wall->z * hit.z + wall->d;
                if ((h < 0.0f ? -h : h) < 1.0f) {
                    found = 1;
                }
            }
            if (!found) {
                *out = hit;
                *remain = dist - hitDist;
                if (flag) {
                    *outPlane = p0;
                    *arg7 = sp114;
                    *arg8 = sp10C;
                }
                return 2;
            }
            if (p0 != p1 && !((p0->x == p1->x && p0->y == p1->y && p0->z == p1->z && p0->d == p1->d) ||
                              (p0->d == -p1->d && -1.0f == p0->x * p1->x + p0->y * p1->y + p0->z * p1->z))) {
                p3 = p1;
            }
            p1 = hitPlane;
        } else {
            p3 = p0;
            cur = hit;
            dist -= hitDist;
            p0 = p1 = hitPlane;
            sp114 = sp118;
            sp10C = sp110;
            flag = 1;
        }
    }
    fx = dst.x - cur.x;
    fy = dst.y - cur.y;
    dz = dst.z - cur.z;
    hitDist = sqrtf(fx * fx + fy * fy + dz * dz);
    if (dist <= hitDist) {
        t = dist / hitDist;
        out->x = fx * t + cur.x;
        out->y = fy * t + cur.y;
        out->z = dz * t + cur.z;
    } else {
        *out = dst;
    }
    if (flag) {
        *outPlane = p0;
        *arg7 = sp114;
        *arg8 = sp10C;
    }
    return 0;
}
