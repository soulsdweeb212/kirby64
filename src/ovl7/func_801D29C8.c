#include "common.h"

typedef struct { u8 pad[0x1C]; f32 x, y, z; u8 pad2[0x8]; f32 f30, f34, f38; } Pos801D29C8;
typedef struct { u8 pad[0x3C]; Pos801D29C8 *f3C; } Obj801D29C8;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800EA520[];
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B1900(u16);

void func_801D29C8(Obj801D29C8 *arg0) {
    switch (D_800EA520[*D_8004A7C4]) {
    case 1:
        func_800A9864(0x100ED, 99999, 0x10);
        func_800AA018(0x1067E);
        break;
    case 2:
        func_800A9864(0x100EE, 99999, 0x10);
        func_800AA018(0x1067F);
        break;
    case 3:
        func_800A9864(0x100EF, 99999, 0x10);
        func_800AA018(0x10680);
        break;
    }
    arg0->f3C->x = D_800E25D0[*D_8004A7C4];
    arg0->f3C->y = D_800E2790[*D_8004A7C4];
    arg0->f3C->z = D_800E2950[*D_8004A7C4];
    arg0->f3C->f30 = D_800E4010[*D_8004A7C4];
    arg0->f3C->f34 = D_800E41D0[*D_8004A7C4];
    arg0->f3C->f38 = D_800E4390[*D_8004A7C4];
    func_800AF27C();
    func_800B1900(*D_8004A7C4);
}
