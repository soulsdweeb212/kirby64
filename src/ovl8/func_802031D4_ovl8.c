#include "common.h"

typedef struct { s32 a; f32 b; } S44;
typedef struct { f32 x, y, z; } V;
typedef struct { u8 pad[0x3C]; u8 unk3C; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern Obj *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E9C60[];
extern f32 D_8021DA54;
f32 func_8001870C(f32, f32);
void func_80019090(V *, s32, f32);
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
void func_8019A900(S44 *);
f32 func_8019B144(void);
void func_801A6DF0(void);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_802031D4_ovl8(s32 arg0) {
    Obj *obj;
    S44 s;
    f32 t;
    f32 u;
    f32 y;
    V v;
    s32 pad[2];

    obj = D_800E1B50[*D_8004A7C4];
    D_800E9720[*D_8004A7C4]--;
    func_8019A900(&s);
    if (D_800E9720[*D_8004A7C4] <= 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DF0);
        D_800E9C60[*D_8004A7C4] = 1;
        return;
    }
    y = s.b;
    t = func_8001870C(func_8019B144() - D_800E2790[*D_8004A7C4], y);
    v.y = v.z = 0;
    v.x = D_8021DA54;
    func_80019090(&v, 4, t);
    D_800E6690[*D_8004A7C4] = v.x;
    D_800E3750[*D_8004A7C4] = v.y;
    if (obj->unk3C == 0 && (f32)s.a != D_800E6A10[*D_8004A7C4] && ABS(D_800E64D0[*D_8004A7C4]) < 1.0f) {
        func_80199F1C(arg0);
    }
}
