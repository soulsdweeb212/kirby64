#include "common.h"

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[5];
    u8 unk21;
} Unk8022FAB0;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u32 D_800E8060[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern Unk8022FAB0 *D_8022FAB0;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
Unk8022FAB0 *func_800FF144(void);
void func_801230E8(s32, s32, s32);
void func_8021E184(void);
s32 func_8021E2D0(u8 arg0, u8 arg1);
void func_8021E894(s32 arg0);
void func_80222CE0(s32 a0);

void func_80222A98(s32 arg0) {
    f32 f = 0.2f;
    Unk8022FAB0 *tmp;

    func_8021E184();
    tmp = func_800FF144();
    D_8022FAB0 = tmp;
    if (tmp != NULL) {
        D_8022FAB0->unk10 = 24.0f;
        D_8022FAB0->unk14 = 20.0f;
        D_8022FAB0->unk18 = -240.0f;
        D_8022FAB0->unk21 = 1;
    }
    D_800DEF90[*D_8004A7C4] = func_8021E894;
    D_800DF150[*D_8004A7C4] = func_80222CE0;
    D_800E41D0[*D_8004A7C4] = 1.5707964f;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006B, 0x1869F, 16);
    D_800EBBE0[*D_8004A7C4] = func_8021E2D0(10, 1);
    D_800EBDA0[*D_8004A7C4] = func_8021E2D0(10, 2);
    D_800E8060[*D_8004A7C4] = 0;
    func_801230E8(0x203B4, 0x203B5, 0);
    while (D_800E8060[*D_8004A7C4] == 0) func_8000B6BC(1);
    while (D_800E8060[*D_8004A7C4] == 1) func_8000B6BC(1);
    func_801230E8(0x203B6, 0x203B7, 0);
    func_800AFA14();
}
