#include "common.h"

typedef struct { u8 pad[0x1C]; f32 x, y, z; u8 pad2[0x8]; f32 f30, f34, f38; u8 pad3[4]; f32 f40, f44, f48; } Pos801D223C;
typedef struct { u8 pad[0x3C]; Pos801D223C *f3C; } Obj801D223C;
extern s32 *D_8004A7C4;
extern void *D_800DF310[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern void func_801D2040(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B1900(u16);

void func_801D223C(Obj801D223C *arg0) {
    func_800A9864(0x100DE, 99999, 0x10);
    arg0->f3C->x = D_800E25D0[*D_8004A7C4];
    arg0->f3C->y = D_800E2790[*D_8004A7C4];
    arg0->f3C->z = D_800E2950[*D_8004A7C4];
    arg0->f3C->f30 = D_800E4010[*D_8004A7C4];
    arg0->f3C->f34 = D_800E41D0[*D_8004A7C4];
    arg0->f3C->f38 = D_800E4390[*D_8004A7C4];
    arg0->f3C->f40 = D_800E4550[*D_8004A7C4];
    arg0->f3C->f44 = D_800E4710[*D_8004A7C4];
    arg0->f3C->f48 = D_800E48D0[*D_8004A7C4];
    func_800AA018(0x10621);
    D_800DF310[*D_8004A7C4] = func_801D2040;
    func_800AF27C();
    func_800B1900(*D_8004A7C4);
}
