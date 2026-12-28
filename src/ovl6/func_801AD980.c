#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EC2E0[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);

void func_801AD980(void *arg0) {
    func_800A9864(0x100E1, 0x1869F, 0x10);
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        D_800E4390[*D_8004A7C4] = 1.5707964f;
        break;
    case 1:
        D_800E4390[*D_8004A7C4] = 0.7853982f;
        break;
    case 2:
        D_800E4390[*D_8004A7C4] = 0.0f;
        break;
    case 3:
        D_800E4390[*D_8004A7C4] = -0.7853982f;
        break;
    case 4:
        D_800E4390[*D_8004A7C4] = -1.5707964f;
        break;
    case 5:
        D_800E4390[*D_8004A7C4] = -2.3561945f;
        break;
    case 6:
        D_800E4390[*D_8004A7C4] = -3.1415927f;
        break;
    case 7:
        D_800E4390[*D_8004A7C4] = -3.9269907f;
        break;
    }
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x1C)) = D_800E25D0[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x20)) = D_800E2790[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x24)) = D_800E2950[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x30)) = D_800E4010[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x34)) = D_800E41D0[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x38)) = D_800E4390[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x40)) = D_800E4550[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x44)) = D_800E4710[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x48)) = D_800E48D0[*D_8004A7C4];
    func_800AA018(0x1062B);
    func_800AA018(0x1062C);
    func_800AF27C();
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
