#include "common.h"

typedef struct { s32 v[3]; } S12;
typedef struct { void *a, *b, *c; } P3;
typedef struct { s32 a, b; } S8;
typedef struct { u8 pad[8]; f32 unk8; f32 unkC; } Pos;
typedef struct {
    u8 pad0[0x13];
    u8 unk13;
    u8 pad14[0x1C - 0x14];
    u16 unk1C;
    u16 unk1E;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} Spr;

void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800ACB7C(Spr *);
void func_800ACBDC(s32);
void func_800AD1A0(void);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1F68(s32, void (*)(void));
Spr *func_8015C740(s32, void *);
void func_8015C804(Spr *, f32, f32);
void func_80164344(s32, s32, s32, s32, f32);
s32 func_801643E8(s32);
void func_801648D8(Spr *, S12 *);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern S12 D_80186020;
extern S12 D_8018602C;
extern S12 D_80186038;
extern S12 D_80186044;
extern S12 D_80186050;
extern P3 D_8018605C;
extern u8 D_80186200[];
extern u8 D_801865E4[];
extern S8 D_80186624;
extern u8 func_8018DFA0[];

void func_80164490(s32 arg0) {
    Pos **p;
    Spr *o;
    f32 scale;
    f32 step;
    S12 a = D_80186020;
    S12 b = D_8018602C;
    S12 c = D_80186038;
    S12 d = D_80186044;
    S12 e = D_80186050;
    P3 ptrs = D_8018605C;
    f32 cur;
    s32 id;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    func_8015C740(arg0, D_801865E4);
    id = func_801643E8(0x1F);
    func_80164344(arg0, id, D_80186624.a, D_80186624.b, 2.0f);
    func_8000B6BC(15);
    for (p = (Pos **)&ptrs.c; p >= (Pos **)&ptrs.a; p--) {
        o = func_8015C740(arg0, *p);
        scale = 1.0f;
        func_800A7678(0x111);
        for (; scale < 1.5f; scale += 0.25f) {
            o->unk28 = o->unk2C = scale;
            func_8015C804(o, (*p)->unk8 + o->unk1C / 2, (*p)->unkC + o->unk1E / 2);
            func_8000B6BC(1);
        }
        cur = o->unk28;
        if (scale > 1.0f) {
            step = (cur - 1.0f) * 0.5f;
            do {
                o->unk28 = o->unk2C = scale;
                func_8015C804(o, (*p)->unk8 + o->unk1C / 2, (*p)->unkC + o->unk1E / 2);
                func_8000B6BC(1);
                scale -= step;
            } while (scale > 1.0f);
        }
        o->unk28 = o->unk2C = 1.0f;
        o->unk20 = (*p)->unk8;
        o->unk24 = (*p)->unkC;
        func_8000B6BC(16);
        o->unk13 |= 8;
        func_8000B6BC(10);
        o->unk13 &= ~8;
        func_800ACB7C(o);
    }
    o = func_8015C740(arg0, D_80186200);
    func_800A7678(0xB9);
    func_800A75B0(0, 0x21);
    func_8018DFA0[0x85] = 0;
    func_801648D8(o, &a);
    func_8000B6BC(2);
    func_801648D8(o, &b);
    func_8000B6BC(2);
    func_801648D8(o, &c);
    func_8000B6BC(2);
    func_801648D8(o, &d);
    func_8000B6BC(2);
    func_801648D8(o, &e);
    func_800ACBDC(arg0);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
