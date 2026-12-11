#include "common.h"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 a, b, c, d; } Ent;
typedef struct { u8 n; u8 pad[5]; u8 flags; u8 pad7; Ent *ents; } Obj;
typedef struct { Vec3f pos; Vec3f pos2; f32 ang; Obj *obj; } A1;
extern Gfx *D_8004A3D0[];
extern Mtx *D_8004A3F8[];
extern Gfx D_80126E68[], D_80126E90[], D_80126EB0[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
s32 func_8011C344(Mtx *, Vec3f *, Vec3f *);

#define gSPDisplayList(pkt, dl) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDE000000; _g->w1 = (u32)(dl); }
#define gSPMatrix(pkt, m) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDA380000; _g->w1 = (u32)(m); }

void func_8011C4E8(s32 arg0, A1 *arg1) {
    Obj *obj;
    f32 c;
    f32 s;
    Ent *e;
    u32 i;
    Vec3f base;
    Mtx *mtx;
    Gfx *g;
    Vec3f p1;
    Vec3f p2;

    obj = arg1->obj;
    if (obj != NULL) {
        gSPDisplayList(D_8004A3D0[2]++, D_80126E68);
        c = func_80035810(arg1->ang);
        s = func_8002D6E0(arg1->ang);
        e = obj->ents;
        if (obj->flags & 2) {
            base = arg1->pos2;
        } else {
            base = arg1->pos;
        }
        for (i = 0; i < obj->n; i++, e++) {
            mtx = D_8004A3F8[3];
            p1.x = e->b * s + base.x;
            p1.y = e->a + base.y;
            p1.z = e->b * c + base.z;
            p2.x = e->d * s + arg1->pos.x;
            p2.y = e->c + arg1->pos.y;
            p2.z = e->d * c + arg1->pos.z;
            if (func_8011C344(mtx, &p1, &p2) != 0) {
                g = D_8004A3D0[2]++;
                g->w1 = (u32)mtx;
                g->w0 = 0xDA380000;
                gSPDisplayList(D_8004A3D0[2]++, D_80126E90);
                D_8004A3F8[3]++;
            }
        }
        gSPDisplayList(D_8004A3D0[2]++, D_80126EB0);
    }
}
