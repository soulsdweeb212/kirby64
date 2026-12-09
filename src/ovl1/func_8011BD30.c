#include "common.h"

typedef struct { u16 cnt; u16 idx; u16 id; } Rec;
typedef struct { u8 p0[0x10]; u16 flag; u8 p1[2]; } Ent;
typedef struct { u8 p0[4]; Ent *ents; u8 p1[0x28]; Rec *recs; u16 *idxs; } Res;
typedef struct { u8 p0; u8 kind; u8 p2[2]; Res *res; u8 rest[0xB0]; } El;
typedef struct { u8 p[0x80]; void **list; } Obj;
typedef struct { u8 p0[0xA]; u16 a; } Arg;
typedef struct { s32 **a; s32 **b; } Tbl;
extern Obj **D_800DFBD0[];
extern u32 D_801290D0;
extern Res *D_80129410;
extern El D_8012D948[];
extern Tbl D_8012E7B0;
void func_8000C10C(Obj *, s32 *, f32);
void func_8000C144(void *, s32, f32);

Obj *func_8011BD30(Arg *arg0, s32 arg1) {
    volatile s32 pad;
    Res *res;
    u32 kind;
    Rec *rec;
    u16 *ip;
    u32 i;
    Obj *o;
    u32 id;
    s32 *p;
    void **l;
    f32 z;
    u32 n = 0x14;
    if (arg1 != n) {
        res = D_8012D948[arg1].res;
        kind = D_8012D948[arg1].kind;
    } else {
        res = D_80129410;
        kind = D_801290D0;
    }
    rec = &res->recs[arg0->a];
    ip = &res->idxs[rec->idx];
    for (i = 0; i < rec->cnt; i++) {
        *(u16 *)((char *)res->ents + *ip++ * n + 0x10) = 0;
    }
    id = rec->id;
    o = D_800DFBD0[kind][id];
    if (D_8012E7B0.a != 0) {
        s32 *q = (*D_8012E7B0.a)[id];
        if (q != 0) {
            z = 0.0f;
            func_8000C10C(o, q, z);
        }
    }
    z = 0.0f;
    if (D_8012E7B0.b != 0) {
        p = (s32 *)((*D_8012E7B0.b)[id]);
        if (p != 0 && *p != 0) {
            l = o->list;
            if (l != 0) {
                do {
                    if (*p != 0) {
                        func_8000C144(l, *p, z);
                    }
                    l = *l;
                    p += 1;
                } while (l != 0);
            }
        }
    }
    return o;
}
