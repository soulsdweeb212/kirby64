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
void func_800A7678(s32);
void func_800ACB7C(Spr *);
void func_800ACBDC(s32);
void func_800AD1A0(void);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1F68(s32, void (*)(void));
Spr *func_8015C740(s32, void *);
void func_8015C804(Spr *, f32, f32);
void func_8016FD54(void);
void func_8017685C(s32, s32, s32, s32);
s32 func_801769D8(s32);
void func_80176EC8(Spr *, S12 *);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern S12 D_801873C8;
extern S12 D_801873D4;
extern S12 D_801873E0;
extern S12 D_801873EC;
extern S12 D_801873F8;
extern P3 D_80187404;
extern u8 D_80187798[];
extern u8 D_80187B8C[];
extern u8 D_80187BAC[];
extern S8 D_80187BCC;
extern u8 func_8018EC68[];

void func_80176A80(s32 arg0) {
    Pos **p;
    Spr *o;
    f32 scale;
    f32 step;
    S12 a = D_801873C8;
    S12 b = D_801873D4;
    S12 c = D_801873E0;
    S12 d = D_801873EC;
    S12 e = D_801873F8;
    P3 ptrs = D_80187404;
    f32 cur;
    s32 id;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    func_8015C740(arg0, D_80187B8C);
    func_8015C740(arg0, D_80187BAC);
    id = func_801769D8(0x1D);
    func_8017685C(arg0, id, D_80187BCC.a, D_80187BCC.b);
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
    o = func_8015C740(arg0, D_80187798);
    func_800A7678(0xB9);
    func_8016FD54();
    *(s32 *)(func_8018EC68 + 0x38) = 0;
    func_80176EC8(o, &a);
    func_8000B6BC(2);
    func_80176EC8(o, &b);
    func_8000B6BC(2);
    func_80176EC8(o, &c);
    func_8000B6BC(2);
    func_80176EC8(o, &d);
    func_8000B6BC(2);
    func_80176EC8(o, &e);
    func_800ACBDC(arg0);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
