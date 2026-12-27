#include "common.h"

typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} Unk10;
typedef struct {
    u8 pad[0x10];
    Unk10 *unk10;
} Unk3C;
typedef struct {
    u8 pad[0x3C];
    Unk3C *unk3C;
} UnkArg;
typedef struct {
    u8 pad[0x8C];
    void *unk8C;
    u8 pad2[0x98 - 0x90];
    void *unk98;
} UnkObj;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern UnkObj *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern u32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_801C7F84;
extern s32 D_801CB5B4;

void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
f32 func_8019DA50(void);
void func_801D0FF4_ovl8(UnkArg *, s32);
void func_800B6B8C(void);

void func_801D12DC_ovl8(UnkArg *arg0) {
    s32 sp64;
    s32 sp60;
    f32 dist;
    f32 dy;
    f32 ady;

    if (D_800E9AA0[*D_8004A7C4] == 1) {
        func_801D0FF4_ovl8(arg0, 0);
    }
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E1B50[*D_8004A7C4]->unk8C = &D_801C7F84;
    D_800E1B50[*D_8004A7C4]->unk98 = &D_801CB5B4;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 1;
    arg0->unk3C->unk10->unk38 = 0;
    arg0->unk3C->unk10->unk30 = arg0->unk3C->unk10->unk34 = arg0->unk3C->unk10->unk38;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800A9EA4(0x1000F);
    do {
        func_8000B6BC(1);
        if (D_800E98E0[*D_8004A7C4] <= 0) {
            if (func_8019DA50() < 0.0f) {
                dist = -func_8019DA50();
            } else {
                dist = func_8019DA50();
            }
            dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
            if (dy < 0.0f) {
                ady = -dy;
            } else {
                ady = dy;
            }
            switch (D_800E7880[*D_8004A7C4]) {
            case 0:
                if (dist < 160.0f && ady < 120.0f) {
                    D_800DDC50[*D_8004A7C4] = 7;
                } else if (dist < 240.0f && ady < 120.0f) {
                    if (func_8019A900(&sp60) != 0) {
                        D_800E6A10[*D_8004A7C4] = sp60;
                    } else {
                        D_800E6A10[*D_8004A7C4] = func_8019B608(0);
                    }
                    D_800DDC50[*D_8004A7C4] = 1;
                }
                break;
            case 2:
                if (dist < 120.0f && dy < 120.0f && dy > -480.0f) {
                    D_800DDC50[*D_8004A7C4] = 7;
                }
                break;
            }
        }
    } while (D_800DDC50[*D_8004A7C4] == 0);
}
