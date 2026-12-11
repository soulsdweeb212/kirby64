#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; } V6;
typedef struct {
    u8 p0[0x20];
    f32 f20;
    u8 p24[4];
    f32 f28;
    f32 f2C;
    u8 p30[0xC];
    V3 v3C;
    V3 v48;
    V3 v54;
} O;
typedef struct { u8 p0[0x3C]; O *o; } C;

extern C *D_800D799C;
extern s32 D_800D7098;
extern u32 D_800D6B54;
extern f32 D_800D7168;
extern f32 D_800D7158;
extern f32 D_800D715C;
extern f32 D_800D7160;
extern V6 D_800D7B20;
extern V6 D_800D7B38;
extern V3 D_800D7B2C;
extern f32 D_801E56F0;
extern f32 D_801E56F4;
extern f32 D_801E56F8;

void func_801DD17C_ovl16(void);
void func_801DD2B0_ovl16(void);
void func_801DCB44_ovl16(V3 *);
void func_801DCFD4_ovl16(V3 *);
void func_801DD040_ovl16(V3 *);

void func_801DC98C_ovl16(void) {
    V3 sp2C;
    O *o = D_800D799C->o;

    if (D_800D7098 == 2) {
        func_801DD17C_ovl16();
        return;
    }
    if (D_800D6B54 == 1) {
        func_801DD2B0_ovl16();
        return;
    }
    if (D_800D7098 == 1) {
        D_800D7168 += 1.2f;
    }
    D_800D7B38 = D_800D7B20;
    func_801DCB44_ovl16(&sp2C);
    o->v3C.x = sp2C.x;
    o->v3C.y = sp2C.y;
    o->v3C.z = sp2C.z;
    func_801DCFD4_ovl16(&sp2C);
    o->v48.x = sp2C.x;
    o->v48.y = sp2C.y;
    o->v48.z = sp2C.z;
    func_801DD040_ovl16(&sp2C);
    o->v54.x = sp2C.x;
    o->v54.y = sp2C.y;
    o->v54.z = sp2C.z;
    o->f20 = D_800D7158;
    o->f28 = D_800D715C;
    o->f2C = D_800D7160;
    D_800D7B20.a = o->v48;
    D_800D7B2C = o->v3C;
    D_801E56F0 = o->v3C.x;
    D_801E56F4 = o->v3C.y;
    D_801E56F8 = o->v3C.z;
}
