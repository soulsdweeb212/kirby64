#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8920[];
extern s32 D_800EBBE0[];
extern u8 D_801CB4DC[];
extern f32 D_8021D8E8;

void func_8000B6BC(s32);
void func_800A4794(Vec3f *, void *);
void func_800A9864(s32, s32, s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019BAC8(void);
void func_8019D958(u16);
void func_801ACF84(s32);
void func_800B7514(void);
void func_801F2910_ovl8(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801F2584_ovl8(s32 arg0) {
    u8 *sp64;
    s32 sp60;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 mag;
    Vec3f pos;

    sp64 = D_800E1B50[*D_8004A7C4];
    sp60 = D_800E0D50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801F2910_ovl8;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10086, 0x23, 0x10);
    D_800E48D0[*D_8004A7C4] = 2.0f;
    D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    if ((D_800DD710[sp60] == -1) || (*D_8004A7C4 != D_800EBBE0[sp60])) {
        func_8019D958(*D_8004A7C4);
    }
    func_8019BAC8();
    *(f32 *)(*(u8 **)(sp64 + 0x80) + 0x10) = 16.0f;
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    func_800A4794(&pos, *(void **)(D_800DFBD0[D_800E0D50[*D_8004A7C4]] + 0x14));
    dx = pos.x - D_800E25D0[*D_8004A7C4];
    dy = pos.y - D_800E2790[*D_8004A7C4];
    dz = pos.z - D_800E2950[*D_8004A7C4];
    mag = ABS(dx) + ABS(dy) + ABS(dz);
    if (mag == 0.0f) {
        mag = D_8021D8E8;
    }
    D_800E3050[*D_8004A7C4] = (dx / mag) * 80.0f;
    D_800E3210[*D_8004A7C4] = (dy / mag) * 80.0f;
    D_800E33D0[*D_8004A7C4] = (dz / mag) * 80.0f;
    func_8000B6BC(1);
    func_800FD570(0, 5, 0.0f, 0.0f, 0.0f);
    D_800E3050[*D_8004A7C4] = (dx / mag) * 24.0f;
    D_800E3210[*D_8004A7C4] = (dy / mag) * 24.0f;
    D_800E33D0[*D_8004A7C4] = (dz / mag) * 24.0f;
    func_8000B6BC(0x28);
    func_801ACF84(arg0);
}
