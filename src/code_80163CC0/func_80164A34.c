#include "common.h"

typedef struct { f32 x; f32 y; } Vec2f;
typedef struct { u16 held; u16 pressed; } Pad;
typedef struct { u8 pad0[0x20]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; } Spr;
typedef struct { u8 pad0[0x78]; s32 unk78; } State;

extern Pad D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern State D_800D7178;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern u8 D_801864C4[];
extern u8 D_801864E4[];
extern u8 D_80186504[];
extern u8 D_80186524[];
extern u8 D_80186544[];
extern u8 D_80186564[];
extern u8 D_80186584[];
extern u8 D_801865A4[];
extern Vec2f D_801865C4[];
extern f32 D_8018D5E0;
extern u8 D_8018E259;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800ACBDC(s32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B1F68(s32, void (*)(void));
void func_800BB3F0(void);
Spr *func_8015C740(s32, void *);
void func_80164DB0(void);

void func_80164A34_filler1(void) {
}

s32 func_80164A34_filler2(s32 a, s32 b) {
    return a + b + 1;
}

void func_80164A34(s32 arg0) {
    Spr *spr;
    s32 wait;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_8018E259 = 0;
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    func_800BB3F0();
    spr = func_8015C740(arg0, D_80186544);
    spr->unk28 = 52.0f;
    spr->unk2C = D_8018D5E0;
    func_8015C740(arg0, D_801864C4);
    func_8015C740(arg0, D_801864E4);
    func_8015C740(arg0, D_80186504);
    func_8015C740(arg0, D_80186524);
    func_8015C740(arg0, D_80186564);
    func_8015C740(arg0, D_80186584);
    spr = func_8015C740(arg0, D_801865A4);
    spr->unk20 = D_801865C4[D_8018E259].x;
    spr->unk24 = D_801865C4[D_8018E259].y;
    func_8000B6BC(6);
    wait = 5;
    while (TRUE) {
        if (wait != 0) {
            wait--;
            if (!(D_80048F20.held & 0xF00)) {
                wait = 0;
            }
        } else if (D_80048F20.pressed & 0x9000) {
            D_800D7178.unk78 = 1;
            switch (D_8018E259) {
            case 0:
                D_800D7178.unk78 = 2;
                func_800A7678(0x113);
                func_800ACBDC(arg0);
                func_800B1900(*D_8004A7C4);
                break;
            case 1:
                func_800A7678(0xED);
                D_800BE4F0 = 31;
                break;
            case 2:
                func_800A7678(0xED);
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 27;
                break;
            case 3:
                func_800A7678(0x2B);
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 10;
                break;
            }
            func_80164DB0();
            func_800AFA14();
            goto update;
        } else {
            if (D_80048F20.held & 0x800) {
                func_800A7678(0x113);
                if (D_8018E259 == 0) {
                    D_8018E259 = 3;
                    wait = 5;
                } else {
                    D_8018E259--;
                    wait = 5;
                }
            } else if (D_80048F20.held & 0x400) {
                func_800A7678(0x113);
                if (D_8018E259 == 3) {
                    D_8018E259 = 0;
                    wait = 5;
                } else {
                    D_8018E259++;
                    wait = 5;
                }
            }
        update:
            spr->unk20 = D_801865C4[D_8018E259].x;
            spr->unk24 = D_801865C4[D_8018E259].y;
        }
        func_8000B6BC(1);
    }
}
