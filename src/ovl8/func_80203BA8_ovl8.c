#include "common.h"

typedef struct ObjB { u8 pad[0x3C]; u8 unk3C; } ObjB;
typedef struct { f32 x, y, z; } V3;
typedef struct { s32 i; f32 f; } RetA;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern ObjB *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_8021DA60;

f32 func_8001870C(f32, f32);
void func_80019090(V3 *, s32, f32);
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A900(RetA *);
f32 func_8019B144(void);
void func_801A6DF0(void);
void func_802033B0_ovl8(void);

void func_80203BA8_ovl8(s32 arg0) {
    ObjB *o;
    RetA r;
    s32 pad[2];
    f32 f;
    V3 v;
    f32 t;

    o = D_800E1B50[*D_8004A7C4];
    D_800E9720[*D_8004A7C4]--;
    func_8019A900(&r);
    if (D_800E9720[*D_8004A7C4] <= 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DF0);
        D_800E9C60[*D_8004A7C4] = 1;
        return;
    }
    f = r.f;
    t = func_8001870C(func_8019B144() - D_800E2790[*D_8004A7C4], f);
    v.x = D_8021DA60;
    v.y = v.z = 0.0f;
    func_80019090(&v, 4, t);
    D_800E6690[*D_8004A7C4] = v.x;
    D_800E3750[*D_8004A7C4] = v.y;
    if (o->unk3C == 0 && r.i != D_800E6A10[*D_8004A7C4]) {
        t = D_800E64D0[*D_8004A7C4];
        if ((t < 0.0f ? -t : t) < 1.0f) {
            func_80199F1C(arg0);
        }
    }
    if (D_800E9AA0[*D_8004A7C4] == 2 && D_800E6A10[*D_8004A7C4] != D_800E6A10[0]) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802033B0_ovl8);
    }
}
