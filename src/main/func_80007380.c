#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    u8 pad14[0x40 - 0x14];
    u32 unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    s32 unk60;
    u32 unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84;
    s32 unk88;
} Setup80007380;
typedef struct {
    void *unk0; u32 unk4; u32 unk8; void *unkC; u32 unk10; u32 unk14;
    void *unk18; u32 unk1C; void *unk20; u32 unk24; u32 unk28; void *unk2C; u32 unk30;
    u32 unk34; void *unk38; u32 unk3C; void *unk40; u32 unk44; void *unk48; u32 unk4C; u32 unk50;
    void *unk54; u32 unk58; u32 unk5C; void *unk60; u32 unk64; u32 unk68;
} S8004A490;
typedef struct { u8 pad[8]; void *unk8; u8 padC[4]; void *unk10; } S8004A418;
extern S8004A418 D_8004A418;
extern S8004A490 D_8004A490;
void func_800053D0(s32, s32);
void *func_80005400(u32, s32);
void func_80006E94();
void func_80006EE4();
void func_8000708C(Setup80007380 *, s32);
void func_8000AE84(S8004A490 *);
void func_80010B44(s32);

void func_80007380(Setup80007380 *arg0) {
    func_800053D0(arg0->unkC, arg0->unk10);
    D_8004A490.unk0 = func_80005400(arg0->unk40 * 0x1C0, 8);
    D_8004A490.unk4 = arg0->unk40;
    D_8004A490.unk8 = arg0->unk44;
    if (arg0->unk44 != 0) {
        D_8004A490.unkC = func_80005400((arg0->unk44 + 8) * arg0->unk48, 8);
    } else {
        D_8004A490.unkC = NULL;
    }
    D_8004A490.unk10 = arg0->unk48;
    D_8004A490.unk14 = arg0->unk4C;
    D_8004A490.unk18 = func_80005400(arg0->unk50 * 0x24, 4);
    D_8004A490.unk1C = arg0->unk50;
    D_8004A490.unk20 = func_80005400(arg0->unk58 * arg0->unk54, 8);
    D_8004A490.unk24 = arg0->unk54;
    D_8004A490.unk28 = arg0->unk58;
    D_8004A490.unk2C = func_80005400(arg0->unk5C * 0x48, 8);
    D_8004A490.unk30 = arg0->unk5C;
    func_80010B44(arg0->unk60);
    D_8004A490.unk34 = arg0->unk64;
    D_8004A490.unk38 = func_80005400(arg0->unk68 * 0x24, 4);
    D_8004A490.unk3C = arg0->unk68;
    D_8004A490.unk40 = func_80005400(arg0->unk6C * 0xA8, 4);
    D_8004A490.unk44 = arg0->unk6C;
    D_8004A490.unk48 = func_80005400(arg0->unk74 * arg0->unk70, 8);
    D_8004A490.unk4C = arg0->unk70;
    D_8004A490.unk50 = arg0->unk74;
    D_8004A490.unk54 = func_80005400(arg0->unk7C * arg0->unk78, 8);
    D_8004A490.unk58 = arg0->unk78;
    D_8004A490.unk5C = arg0->unk7C;
    D_8004A490.unk60 = func_80005400(arg0->unk84 * arg0->unk80, 8);
    D_8004A490.unk64 = arg0->unk80;
    D_8004A490.unk68 = arg0->unk84;
    func_8000AE84(&D_8004A490);
    D_8004A418.unk8 = func_80006E94;
    D_8004A418.unk10 = func_80006EE4;
    func_8000708C(arg0, arg0->unk88);
}
