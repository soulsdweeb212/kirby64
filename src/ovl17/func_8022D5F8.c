#include "common.h"

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[5];
    u8 unk21;
} Unk8022FAB0;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
} Game;

void func_8000B6BC(s32);
s32 func_800A9864(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B4954(void);
Unk8022FAB0 *func_800FF144(void);
void func_800FF1CC(Unk8022FAB0 *);
void func_801230E8(s32, s32, s32);
void func_8022D96C(s32);

extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern Game D_8012E7C0;
extern Unk8022FAB0 *D_8022FAB0;
extern f32 D_8022FA40;
extern f32 D_8022FA44;
extern f32 D_8022FA48;
extern f32 D_8022FA4C;

void func_8022D5F8(s32 arg0) {
    Unk8022FAB0 *temp;

    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DF150[*D_8004A7C4] = func_8022D96C;
    D_800E2790[*D_8004A7C4] = D_800E2790[0];
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] = D_800E41D0[0];
    temp = func_800FF144();
    D_8022FAB0 = temp;
    if (temp != NULL) {
        D_8022FAB0->unk10 = 18.0f;
        D_8022FAB0->unk14 = 20.0f;
        D_8022FAB0->unk18 = -240.0f;
        D_8022FAB0->unk21 = 1;
    }
    D_800E4550[*D_8004A7C4] = D_8022FA40;
    D_800E4710[*D_8004A7C4] = D_8022FA40;
    D_800E48D0[*D_8004A7C4] = D_8022FA40;
    func_800A9864(0x20007, 0x20, 0x10);
    switch (D_800BE500) {
    case 1:
        D_800E2790[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
        D_800E5F90[*D_8004A7C4] = 3;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA44;
        break;
    case 3:
        D_800E2790[*D_8004A7C4] += 2.0f;
        D_800E5F90[*D_8004A7C4] = 3;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA48;
        break;
    case 4:
        D_800E2790[*D_8004A7C4] += 2.0f;
        D_800E5F90[*D_8004A7C4] = 0;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA4C;
        break;
    }
    func_801230E8(0x20061, 0x20062, 1);
    D_8012E7C0.unk30++;
    func_8000B6BC(1);
    func_800FF1CC(D_8022FAB0);
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
