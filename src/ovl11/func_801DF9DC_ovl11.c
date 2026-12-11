#include "common.h"

typedef struct {
    u8 pad0[0x10];
    void *unk10;
} UnkStruct3C;

typedef struct {
    u8 pad0[0x3C];
    UnkStruct3C *unk3C;
} UnkStructDE350;

typedef struct {
    u8 pad0[0x68];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} UnkStructE1B50;

extern s32 *D_8004A7C4;
extern UnkStructDE350 *D_800DE350[];
extern UnkStructE1B50 *D_800E1B50[];
extern u32 D_800EA1A0[];
void func_800A7678(s32);
void func_801DF910_ovl11(void *);

void func_801DF9DC_ovl11(void) {
    UnkStructE1B50 *obj;
    UnkStructDE350 *e;
    void *arg;



    obj = D_800E1B50[*D_8004A7C4];
    e = D_800DE350[*D_8004A7C4];
    arg = e->unk3C->unk10;
    obj->unk70 = 2;
    obj->unk68 = 0x15;
    obj->unk6C = 1;
    D_800EA1A0[*D_8004A7C4] = 1;
    func_801DF910_ovl11(arg);
    obj->unk68--;
    func_800A7678(0x1C9);
}
