#include "common.h"

typedef struct {
    u8 b0, b1, b2, b3;
    u8 pad4[8];
    s32 c;
    u8 pad10[0xC];
} Ev;

typedef struct {
    u8 pad0[0x3A];
    s8 f3a;
    u8 pad3B[3];
    u8 f3e;
    u8 f3f;
    s8 f40;
    u8 pad41[2];
    u8 f43;
    u8 pad44[0x50];
    s32 f94;
} Obj;

typedef struct {
    u8 pad0[4];
    u8 f4;
    u8 pad5[0xAD];
    s16 fb2;
} G;

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern u32 D_800E8220[];
extern s32 D_800E83E0[];
extern G D_8012E7C0;
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
s32 func_80110150(Ev *);
s32 func_80110B00(Ev *);
s32 func_80110FD4(Ev *);
void func_8019EBCC(s32);
s32 func_801A0244(s32);
void func_801A3BA4(void);
void func_801A3E80(void);
void func_801A7000(void);

s32 func_8019F650(void) {
    s32 unused;
    Obj *o;
    Ev e;

    o = D_800E1B50[*D_8004A7C4];
    if (func_80110B00(&e) != 0) {
        D_800E83E0[*D_8004A7C4] = e.b2;
        o->f43 = e.b3;
        o->f3e = e.b0;
        o->f3f = e.b1;
        o->f3a = e.c;
    } else if (func_80110FD4(&e) != 0) {
        D_800E83E0[*D_8004A7C4] = e.b2;
        o->f43 = e.b3;
        o->f3e = e.b0;
        o->f3f = e.b1;
        o->f3a = e.c;
    } else if (func_80110150(&e) != 0) {
        D_800E83E0[*D_8004A7C4] = e.b2;
        o->f43 = e.b3;
        o->f3e = e.b0;
        o->f3f = e.b1;
        o->f3a = e.c;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->f43 = 0;
        o->f3a = -1;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 1:
        if (func_801A0244(e.c) != -1) {
            D_800E83E0[*D_8004A7C4] = 0x12;
            func_800A7678(0xF4);
            o->f94 = 0;
            o->f40 = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
            return 1;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        return 1;
    case 2:
        func_8019EBCC(D_800DE350[*D_8004A7C4]);
        func_801A3BA4();
        return 1;
    case 3:
        D_800E8220[*D_8004A7C4] = 0;
        if (e.c != -1) {
            D_800E0D50[*D_8004A7C4] = e.c;
        }
        D_8012E7C0.fb2++;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
        return 1;
    case 4:
        if (D_8012E7C0.f4 == 0) {
            D_800E8220[*D_8004A7C4] = 1;
            D_8012E7C0.f4 = 2;
            if (e.c != -1) {
                D_800E0D50[*D_8004A7C4] = e.c;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}
