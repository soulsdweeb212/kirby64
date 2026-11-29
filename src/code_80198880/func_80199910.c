#include "common.h"

typedef struct Obj {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[3];
    s32 unk44;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
void func_800B1EC8(s32, void *);
void func_800FB914(s32);
void func_801A6C10(void);
void func_801A3E80(void);
void func_801A69B0(void);
void func_801A6DF0(void);

void func_8019971C(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    D_800E83E0[*D_8004A7C4] = 1;
    if (o->unk44 == 0) {
        o->unk44 = 1;
    }
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DF0);
}

void func_80199854(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    func_800FB914(1);
    D_800E83E0[*D_8004A7C4] = 1;
    if (o->unk44 == 0) {
        o->unk44 = 1;
    }
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A69B0);
}

void func_80199910(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    o->unk40 = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
}

void func_80199978(s32 arg0) {
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6C10);
}
