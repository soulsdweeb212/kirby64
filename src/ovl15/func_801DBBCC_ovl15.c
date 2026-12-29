#include "common.h"

typedef struct { u8 a, b, c, d; s32 f4; s32 f8; s32 f0c; u8 pad[0x10]; } A1;
typedef struct { u8 pad[0x3A]; s8 unk3A; u8 pad3B[8]; u8 unk43; u8 pad44[0x48]; s32 unk8C; } O;
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x20]; s32 unk28; } S7098;
extern s32 *D_8004A7C4;
extern S7098 D_800D7098;
extern s32 D_800DE510[];
extern O *D_800E1B50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_801EF5FC[];
extern s32 D_801EF618[];
extern char func_801AC11C[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_80110150(void *);
s32 func_80110B00(void *);
s32 func_80110FD4(void *);
void func_80111550(s32);
s32 *func_80111C88(s32, s32);
void func_80111ECC(void *);
s32 func_8019E0A4(s32, s32);
void func_801E7EE0_ovl15(s32 i, s32 *x, s32 *y);
void func_801DBA54_ovl15(O *, void *);

#define DEC_BLOCK()                                             \
    D_800E7B20[*D_8004A7C4] -= 1.0f;                            \
    if (D_800E7B20[*D_8004A7C4] <= 0.0f) {                      \
        D_800E7B20[*D_8004A7C4] = 0.0f;                         \
        D_800E83E0[*D_8004A7C4] = 1;                            \
        return D_800E83E0[*D_8004A7C4];                         \
    }                                                           \
    D_800E83E0[*D_8004A7C4] = 2;                                \
    D_800E7CE0[*D_8004A7C4] = 0x2D;                             \
    return D_800E83E0[*D_8004A7C4];

#define HIT_BLOCK()                                             \
    func_801E7EE0_ovl15(buf[4], &sp30, &sp2C);                 \
\
    if (sp30 == D_801EF5FC[D_800D7098.unk4] || sp2C == D_801EF5FC[D_800D7098.unk4]) {                               \
        DEC_BLOCK()                                             \
    }                                                           \
    if (D_800D7098.unk28 == 0) {                                \
        D_800D7098.unk28 = 1;                                   \
        func_800A7678(0x1B6);                                   \
        v = func_8019E0A4(5, 8);                                \
        if (v != -1) {                                          \
            if (o->unk3A <= 0) {                                \
                D_800E98E0[v] = 0;                              \
            } else {                                            \
                D_800E98E0[v] = o->unk3A;                       \
            }                                                   \
        }                                                       \
    }

s32 func_801DBBCC_ovl15(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[10];
    O *o;
    s32 sp30;
    s32 sp2C;
    s32 v;

    o = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    v = (s32)func_80111C88(o->unk8C, *D_8004A7C4);
    if (v != 0) {
        if (arg0 != 0) {
            ((s32 **)v)[9][2] = arg0;
        }
        if (arg1 != 0) {
            ((s32 **)v)[9][12] = arg1;
        }
        if (arg2 != 0) {
            ((s32 **)v)[9][22] = arg2;
        }
        func_80111ECC((void*)v);
    }
    func_80110150(&buf[2]);
    if (func_80110B00(&buf[2]) != 0) {
        func_801DBA54_ovl15(o, &buf[2]);
        switch (D_800E83E0[*D_8004A7C4]) {
        case 9:
            if (D_800E7730[o->unk3A] == 4 && D_800E77A0[o->unk3A] == D_801EF618[D_800D7098.unk4] &&
                o->unk3A >= 0xE && o->unk3A < 0x1E) {
                DEC_BLOCK()
            }
            HIT_BLOCK()
            break;
        case 8:
        case 18:
            func_800B1EC8(D_800DE510[o->unk3A], func_801AC11C);
            HIT_BLOCK()
            break;
        default:
            D_800D7098.unk28 = 0;
            break;
        }
    } else if (func_80110FD4(&buf[2]) != 0) {
        func_801DBA54_ovl15(o, &buf[2]);
        switch (D_800E83E0[*D_8004A7C4]) {
        case 6:
            HIT_BLOCK()
            break;
        default:
            D_800D7098.unk28 = 0;
            break;
        }
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
        o->unk3A = -1;
        D_800D7098.unk28 = 0;
    }
    return D_800E83E0[*D_8004A7C4];
}
