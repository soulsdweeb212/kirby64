#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x2C - 4];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    struct GObj2 *unk3C;
} GObj;
typedef struct GObj2 { u8 pad[0x80]; void **unk80; } GObj2;
typedef struct GObjR { u8 pad[0x13]; u8 unk13; } GObjR;
typedef struct GObj8 { u8 pad[8]; s32 unk8; } GObj8;

extern GObj *D_8004A7C4;
extern s32 D_800E02D0[];
extern s32 D_800D4F10[];
extern GObj8 *D_800DF4D0[];
extern s32 D_800DF310[];
extern u32 D_800DD8D0[];

s32 func_800A8C40(void);
GObjR *func_800AC954(GObj *, u8, s32);
void func_800AD1A0(void);
void func_8000A5FC(GObj *, void (*)(void), u8, u32, s32);
void func_8000984C(GObj2 *);
void func_80009918(void **);
GObj2 *func_8000BE90(GObj2 *);

void func_800AF408(void) {
    GObj2 *o = D_8004A7C4->unk3C;
    void **p;

    while (o != NULL) {
        func_8000984C(o);
        p = o->unk80;
        while (p != NULL) {
            func_80009918(p);
            p = *p;
        }
        o = func_8000BE90(o);
    }
    D_800DF310[D_8004A7C4->unk0] = 0;
    D_800DD8D0[D_8004A7C4->unk0] &= 0x3FFFFFFF;
}

void func_800AF7A0(s32 arg0) {
    if (arg0 == 99999) {
        arg0 = D_800DF4D0[D_8004A7C4->unk0]->unk8;
    }
    D_8004A7C4->unk2C = D_800D4F10[arg0];
}

s32 func_800AF7EC(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    GObjR *r = func_800AC954(D_8004A7C4, arg3, func_800A8C40());
    if (r == NULL) {
        return 0;
    }
    D_800E02D0[D_8004A7C4->unk0] = arg0;
    r->unk13 |= arg2;
    func_8000A5FC(D_8004A7C4, func_800AD1A0, arg1, 0x80000000, arg1);
    return 1;
}

void func_800AF890(s32 arg0, u8 arg1, u8 arg2) {
    func_800AF7EC(arg0, arg1, arg2, 0);
}
