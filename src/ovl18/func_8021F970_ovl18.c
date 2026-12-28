#include "common.h"

typedef struct {
    u8 pad0[0x3D];
    u8 b3D;
} Ent;

typedef struct {
    u8 b0;
    u8 pad1[7];
} Tbl;

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800D70D8[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u16 D_800E77A0[];
extern s32 D_800E7CE0[];
extern Tbl D_802297E4[];

void func_800A7678(s32);
void func_800B19F4(s32, s32, f32 *, Ent *);

void func_8021F970_ovl18(void) {
    Ent *e;
    s32 i;

    e = D_800E1B50[*D_8004A7C4];
    i = D_800E77A0[*D_8004A7C4] - 0x4E;
    func_800A7678(0x28);
    e->b3D = D_802297E4[i].b0;
    D_800E7CE0[*D_8004A7C4] = e->b3D;
    D_800D70D8[0] = D_800E25D0[*D_8004A7C4];
    D_800D70D8[1] = D_800E2790[*D_8004A7C4];
    D_800D70D8[2] = D_800E2950[*D_8004A7C4];
    D_800D70D8[3] = D_800E4010[*D_8004A7C4];
    D_800D70D8[4] = D_800E41D0[*D_8004A7C4];
    D_800D70D8[5] = D_800E4390[*D_8004A7C4];
    D_800D70D8[6] = D_800E4550[*D_8004A7C4];
    D_800D70D8[7] = D_800E4710[*D_8004A7C4];
    D_800D70D8[8] = D_800E48D0[*D_8004A7C4];
    D_800D7098[0] = 1;
    D_800D7098[1] = 0;
    D_800D7098[2] = 0;
    D_800D7098[3] = 0;
    D_800D7098[4] = 0;
    D_800D7098[5] = 0;
    D_800D7098[6] = 0;
    func_800B19F4(6, *D_8004A7C4, D_800D70D8, e);
}
