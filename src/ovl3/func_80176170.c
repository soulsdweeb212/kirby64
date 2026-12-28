#include "common.h"

void pad_80176170(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

typedef struct { u16 held; u16 pressed; } Ctrl;
typedef struct { f32 x; f32 y; } Vec2f;
typedef struct { u8 pad[0x20]; f32 x; f32 y; f32 w; f32 h; } Obj;

extern Ctrl D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800D7178[];
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Vec2f D_80187B6C[];

void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800ACBDC(s32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
void func_800BB3F0(void);
Obj *func_8015C740(s32, void *);
void func_801764F0(void);
extern s32 D_80187A6C;
extern s32 D_80187A8C;
extern s32 D_80187AAC;
extern s32 D_80187ACC;
extern s32 D_80187AEC;
extern s32 D_80187B0C;
extern s32 D_80187B2C;
extern s32 D_80187B4C;
extern f32 D_8018DC74;
extern u8 D_8018ECD9;
void func_800AD1A0(void);
void func_800B1434(void);

void func_80176170(s32 arg0) {
    s32 timer;
    Obj *obj;
    Obj *cursor;
    Vec2f *tbl;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_8018ECD9 = 0;
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    func_800BB3F0();
    obj = func_8015C740(arg0, &D_80187AEC);
    obj->w = 52.0f;
    obj->h = D_8018DC74;
    func_8015C740(arg0, &D_80187A6C);
    func_8015C740(arg0, &D_80187A8C);
    func_8015C740(arg0, &D_80187AAC);
    func_8015C740(arg0, &D_80187ACC);
    func_8015C740(arg0, &D_80187B0C);
    func_8015C740(arg0, &D_80187B2C);
    cursor = func_8015C740(arg0, &D_80187B4C);
    tbl = D_80187B6C;
    cursor->x = tbl[D_8018ECD9].x;
    cursor->y = tbl[D_8018ECD9].y;
    func_8000B6BC(6);
    timer = 5;
    while (1) {
        if (timer != 0) {
            timer--;
            if (!(D_80048F20.held & 0xF00)) {
                timer = 0;
            }
        } else {
            if (D_80048F20.pressed & 0x9000) {
                D_800D7178[0x78 / 4] = 1;
                switch (D_8018ECD9) {
                case 0:
                    D_800D7178[0x78 / 4] = 2;
                    func_800A7678(0x113);
                    func_800ACBDC(arg0);
                    func_800B1900(((u16 *)D_8004A7C4)[1]);
                    break;
                case 1:
                    func_800A7678(0xED);
                    D_800BE4F0 = 0x1D;
                    break;
                case 2:
                    func_800A7678(0xED);
                    D_800D6B68 = D_800BE4F0;
                    D_800BE4F0 = 0x1B;
                    break;
                case 3:
                    func_800A7678(0x2B);
                    D_800D6B68 = D_800BE4F0;
                    D_800BE4F0 = 0xA;
                    break;
                }
                func_801764F0();
                func_800AFA14();
            } else if (D_80048F20.held & 0x800) {
                func_800A7678(0x113);
                if (D_8018ECD9 == 0) {
                    D_8018ECD9 = 3;
                } else {
                    D_8018ECD9--;
                }
                timer = 5;
            } else if (D_80048F20.held & 0x400) {
                func_800A7678(0x113);
                if (D_8018ECD9 == 3) {
                    D_8018ECD9 = 0;
                } else {
                    D_8018ECD9++;
                }
                timer = 5;
            }
            cursor->x = tbl[D_8018ECD9].x;
            cursor->y = tbl[D_8018ECD9].y;
        }
        func_8000B6BC(1);
    }
}
