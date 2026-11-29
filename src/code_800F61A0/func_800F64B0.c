#include "common.h"

typedef struct { u8 pad[4]; u8 unk4; } Unk64;
typedef struct { u8 pad[0x64]; Unk64 *unk64[2]; } Unk3C;
typedef struct { u8 pad[0x3C]; Unk3C *unk3C; } GObj;
typedef struct { u8 pad[0xC]; s32 unkC; } Unk801290D8;

extern void func_80007C00(void *, f32, f32, f32, f32);
extern void func_8000A180(s32, void (*)(void), s32, s32);
extern GObj *func_8000BDF0(s32, s32, s32, s32, s32);
extern void func_800A5744(s32, s32, s32);
extern void func_800A5A14(s32, s32, s32);
extern void func_800A6BC0(s32);
extern void func_800A6E64(void);
extern void func_800A75B0(s32, s32);
extern void func_800A78D0(s32);
extern void func_800A8724(s32);
extern void func_800AE048(s32);
extern void func_800AE0F0(void);
extern s32 func_800B9DF8(s32, s32);
extern void func_800BB98C(s32, s32);
extern void func_800BE098(void);
extern void func_800F8274(void);
extern s32 func_800F8560(void);
extern void func_800FF2C8(void);
extern void func_8010DCDC(void);
extern void func_80114CCC(void);
extern void func_8011C838(void);
extern void func_800F62A4(void);
extern s32 D_800BE4FC;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE534;
extern GObj *D_800D6B20;
extern s16 D_800D6B30;
extern s32 D_800D6B48;
extern s32 D_800D6B70;
extern u8 D_800D6E20[];
extern s32 D_800D6F3C;
extern GObj *D_800D799C;
extern Unk801290D8 *D_801290D8;

void func_800F64B0(void) {
    s32 i;
    s32 music;

    D_800D6B30 = 0;
    D_800D6B20 = func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    func_80007C00((u8 *)D_800D6B20->unk3C + 8, 10.0f, 10.0f, 310.0f, 182.0f);
    func_8000A180(0, func_800F62A4, 0x1A, 0x80000000);
    func_800AE048(0x40);
    func_800AE0F0();
    func_800A6E64();
    func_800A78D0(0);
    if (((D_800BE500 == 6) && (D_800BE504 == 0) && (D_800BE534 == 2)) || ((D_800BE500 == 5) && (D_800BE504 == 3))) {
        func_800A8724(2);
    } else if ((D_800BE500 == 4) && (D_800BE504 == 3) && (D_800BE534 == 3) && (D_800BE508 != 0)) {
        func_800A8724(3);
    } else {
        func_800A8724(0);
    }
    func_800F8274();
    if (func_800F8560() != 9) {
        func_80114CCC();
        func_8010DCDC();
        func_800FF2C8();
    }
    func_8011C838();
    func_800BE098();
    func_800A6BC0(5);
    for (i = 0; i < 2; i++) {
        if (D_800D799C->unk3C->unk64[i]->unk4 == 6) {
            D_800D799C->unk3C->unk64[i]->unk4 = 12;
        }
        if (D_800D799C->unk3C->unk64[i]->unk4 == 7) {
            D_800D799C->unk3C->unk64[i]->unk4 = 13;
        }
    }
    music = D_801290D8->unkC;
    switch (music) {
    case 39:
        if (func_800B9DF8(2, music) != 0) {
            music = 13;
        }
        break;
    case 40:
        if (func_800B9DF8(2, music) != 0) {
            music = 18;
        }
        break;
    case 41:
        if (func_800B9DF8(2, music) != 0) {
            music = 8;
        }
        break;
    case 34:
        if (D_800D6E20[D_800BE508] != 0) {
            music = D_800D6B48;
        }
        break;
    }
    D_800D6B48 = music;
    if (D_800D6B70 == 1) {
        music = D_801290D8->unkC;
    }
    if ((D_800D6F3C >= 3) && (D_800D6F3C != 4)) {
        music = 0;
    }
    func_800A75B0(0, music);
    if (func_800F8560() == 2) {
        func_800BB98C(2, 0);
        return;
    }
    if ((D_800BE508 == 0) && (D_800BE4FC == 0)) {
        func_800BB98C(0, 0);
        return;
    }
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
