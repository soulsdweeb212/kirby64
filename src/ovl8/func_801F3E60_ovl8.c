#include "common.h"

typedef struct {
    s32 a;
    f32 b;
} S44;

typedef struct {
    f32 x, y, z;
} V3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern f32 D_8021D900;

f32 func_8001870C(f32, f32);
void func_80019090(V3f *, s32, f32);
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A900(S44 *);
f32 func_8019B144(void);
void func_801F399C_ovl8(s32);

void func_801F3E60_ovl8(s32 arg0) {
    u8 *obj;
    S44 s;
    s32 pad[2];
    f32 b;
    V3f v;
    f32 t;

    obj = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        func_8019A900(&s);
        if (D_800E98E0[*D_8004A7C4] <= 0 && obj[0x3C] == 0) {
            if ((f32)s.a == D_800E6A10[*D_8004A7C4]) {
                func_80199F1C(arg0);
                D_800EA1A0[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
            }
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F399C_ovl8);
            return;
        }
        b = s.b;
        t = func_8001870C(func_8019B144() - D_800E2790[*D_8004A7C4], b);
        v.z = 0.0f;
        v.y = 0.0f;
        v.x = D_8021D900;
        func_80019090(&v, 4, t);
        D_800E6690[*D_8004A7C4] = v.x;
        D_800E3750[*D_8004A7C4] = v.y;
        if (obj[0x3C] == 0) {
            if ((f32)s.a != D_800E6A10[*D_8004A7C4]) {
                f32 f = D_800E64D0[*D_8004A7C4];
                if (((f < 0.0f) ? -f : f) < 1.0f) {
                    func_80199F1C(arg0);
                }
            }
        }
    }
}
