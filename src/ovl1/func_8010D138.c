#include "common.h"

typedef struct { f32 x, y, z; } Vec;
typedef struct { f32 pad0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30; } Tbl;
typedef struct { s32 pad0; f32 x, y, z, h10, h14, h18; } Obj;
extern Tbl D_8012BD00;
extern void func_80104FB8(void);
extern s32 func_8010423C(Vec *, Vec *, Vec *, s32, Vec *, void **, s32, s32);
extern s32 func_801057C4(void *, Vec *, Vec *, Vec *);

s32 func_8010D138(Obj *o, f32 a1) {
    Vec sp64;
    Vec sp58;
    Vec sp4C;
    Vec sp40;
    void *sp3C;
    s32 v1;

    func_80104FB8();
    sp58.x = o->x + D_8012BD00.fC;
    sp58.y = o->y + o->h10;
    sp58.z = o->z + D_8012BD00.f10;
    sp4C.x = D_8012BD00.f1C * a1 + sp58.x;
    sp4C.y = sp58.y;
    sp4C.z = D_8012BD00.f20 * a1 + sp58.z;
    sp40.x = D_8012BD00.f1C;
    sp40.y = 0.0f;
    sp40.z = D_8012BD00.f20;
    if (func_8010423C(&sp58, &sp4C, &sp40, 0, &sp64, 0, 0, 0)) {
        o->x = sp64.x - D_8012BD00.f2C;
        o->z = sp64.z - D_8012BD00.f30;
        return 1;
    }
    v1 = 0;
    sp58.y = o->y + o->h14;
    sp4C.y = sp58.y;
    if (func_8010423C(&sp58, &sp4C, &sp40, 0, 0, &sp3C, 0, 0)) {
        v1 = 1;
    } else {
        sp58.y = o->y + o->h18;
        sp4C.y = sp58.y;
        if (func_8010423C(&sp58, &sp4C, &sp40, 0, 0, &sp3C, 0, 0)) {
            v1 = 1;
        }
    }
    if (v1 != 0) {
        sp58.y = o->y + o->h10;
        sp4C.y = sp58.y;
        if (func_801057C4(sp3C, &sp58, &sp4C, &sp64)) {
            if (sp4C.x < sp58.x) {
                if (sp58.x < sp64.x || sp64.x < sp4C.x) return 0;
            } else {
                if (sp64.x < sp58.x || sp4C.x < sp64.x) return 0;
            }
            if (sp4C.z < sp58.z) {
                if (sp58.z < sp64.z || sp64.z < sp4C.z) return 0;
            } else {
                if (sp64.z < sp58.z || sp4C.z < sp64.z) return 0;
            }
            o->x = sp64.x - D_8012BD00.f2C;
            o->z = sp64.z - D_8012BD00.f30;
            return 1;
        }
    }
    return 0;
}
