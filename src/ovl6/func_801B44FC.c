#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x38 - 0x14];
    s32 unk38;
} Obj;

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x30 - 0xC];
    s32 unk30;
} Sub;

typedef struct {
    u8 pad0[0x20];
    Sub *unk20;
} Grp;

extern s32 *D_8004A7C4;
extern Obj *D_800DFBD0[];
extern f32 D_800E17D0[];
Grp *func_80111A04(void *, s32);
void func_80111C4C(Grp *);
s32 func_801A3864(void);
void func_801A3938(void *);
s32 func_801A37B8(s32 (*)(void), s32);
extern s32 D_801C8BE0;
extern s32 D_801CB45C;
extern f32 D_801CE334;
extern f32 D_801CE338;

void func_801B44FC(s32 arg0) {
s32 a; s32 b; s32 idx; Grp *g; f32 saved;

    a = D_800DFBD0[*D_8004A7C4]->unk10;
    b = D_800DFBD0[*D_8004A7C4]->unk38;
    saved = D_800E17D0[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] = D_801CE334;
    func_801A3938(&D_801CB45C);
    func_801A37B8(func_801A3864, a);
    D_800E17D0[*D_8004A7C4] = D_801CE338;
    func_801A37B8(func_801A3864, b);
    D_800E17D0[*D_8004A7C4] = saved;
    g = func_80111A04(&D_801C8BE0, *D_8004A7C4);
    g->unk20->unk8 = b;
    g->unk20->unk30 = a;
    func_80111C4C(g);
}
