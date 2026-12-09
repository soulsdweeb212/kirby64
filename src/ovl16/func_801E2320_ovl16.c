#include "common.h"

typedef struct { u8 pad[0x14]; f32 unk14; } Sub8;
typedef struct { u8 pad[8]; Sub8 *unk8; } Sub8C;
typedef struct { u8 pad[0x18]; s32 unk18; s32 unk1C; } Sub94;
typedef struct {
    u8 pad0[0x43];
    u8 unk43;
    u8 pad44[0x48];
    Sub8C *unk8C;
    u8 pad90[4];
    Sub94 *unk94;
} Obj;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern s32 D_800E9560[];
extern void *D_800DF150[];
extern Obj *D_800E1B50[];
extern u8 D_801E549C[];
void func_800A447C(s32, s32, void *);
void func_801E14B0_ovl16(Obj *);
void func_800B1EC8(s32, void *);
void func_801A3E80(void);
void func_801E220C_ovl16(void);
void func_800A2300(void);
void func_800FD570(s32, s32, f32, f32, f32);
void func_800A7678(s32);
void func_800B19F4(s32, s32);
void func_8000B6BC(s32);
void func_8019D958(u16);

s32 filler_a(s32 a);
s32 filler_c(s32 a);

void func_80285A90(s32 a0);

void func_802843C4(s32 a0);

void func_80285110(s32 a0);

void func_801E2320_ovl16(void) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    func_800A2300();
    func_800FD570(0, o->unk94->unk18, 0.0f, 0.0f, 0.0f);
    if (o->unk94->unk1C != 0x80000000) {
        func_800A7678(o->unk94->unk1C);
    }
    D_800DF150[*D_8004A7C4] = 0;
    func_800B19F4(0x7D, *D_8004A7C4);
    func_8000B6BC(1);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
