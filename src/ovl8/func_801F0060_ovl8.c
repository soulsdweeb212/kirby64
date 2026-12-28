#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x10]; f32 f10; } S80;
typedef struct { u8 pad0[0x80]; S80 *f80; u8 pad84[0x14]; void *f98; } E;
typedef struct { u8 pad0[0x14]; void *f14; } F;

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern F *D_800DFBD0[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern s32 D_800EBBE0[];
extern u8 D_801CB4DC[];

void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A4794(Vec3f *, void *);
void func_800A9864(s32, s32, s32);
void func_800B7514(void);
s32 func_800FD570(void *obj, s32 id, f32 dx, f32 dy, f32 dz);
void func_8019BAC8(void);
void func_8019D958(u16);
void func_801ACF5C(void);
void func_801ACF84(s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801F0060_ovl8(s32 arg0) {
    E *e;
    s32 t;
    f32 dx, dy, dz;
    f32 sum;
    Vec3f pos;

    e = D_800E1B50[*D_8004A7C4];
    t = D_800E0D50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    D_800E1B50[*D_8004A7C4]->f98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10086, 0x23, 0x10);
    if (D_800DD710[t] == -1 || *D_8004A7C4 != D_800EBBE0[t]) {
        func_8019D958(*D_8004A7C4);
    }
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        func_8019BAC8();
        e->f80->f10 = 8.0f;
        D_800EA8A0[*D_8004A7C4] = D_800EA8A0[t];
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(D_800EA8A0[*D_8004A7C4]) * 30.0f);
        D_800E3210[*D_8004A7C4] = func_80035810(D_800EA8A0[*D_8004A7C4]) * 30.0f;
        func_8000B6BC(1);
        func_800FD570(NULL, 5, 0.0f, 0.0f, 0.0f);
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(D_800EA8A0[*D_8004A7C4]) * 6.0f);
        D_800E3210[*D_8004A7C4] = func_80035810(D_800EA8A0[*D_8004A7C4]) * 6.0f;
        break;
    case 1:
        func_8019BAC8();
        e->f80->f10 = 8.0f;
        D_800DEF90[*D_8004A7C4] = func_800B7514;
        func_800A4794(&pos, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->f14);
        dx = pos.x - D_800E25D0[*D_8004A7C4];
        dy = pos.y - D_800E2790[*D_8004A7C4];
        dz = pos.z - D_800E2950[*D_8004A7C4];
        sum = ABS(dx) + ABS(dy) + ABS(dz);
        if (sum == 0.0f) {
            sum = 1e-5f;
        }
        D_800E3050[*D_8004A7C4] = (dx / sum) * 40.0f;
        D_800E3210[*D_8004A7C4] = (dy / sum) * 40.0f;
        D_800E33D0[*D_8004A7C4] = (dz / sum) * 40.0f;
        func_8000B6BC(1);
        func_800FD570(NULL, 5, 0.0f, 0.0f, 0.0f);
        D_800E3050[*D_8004A7C4] = (dx / sum) * 8.0f;
        D_800E3210[*D_8004A7C4] = (dy / sum) * 8.0f;
        D_800E33D0[*D_8004A7C4] = (dz / sum) * 8.0f;
        break;
    }
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
