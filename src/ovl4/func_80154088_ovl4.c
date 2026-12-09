#include "common.h"

typedef struct Obj { u8 pad[0x14]; u8 b[4]; u32 pad2[2]; f32 f20; f32 f24; } Obj;
typedef struct Hold { u8 pad[0x4C]; Obj *o; } Hold;
typedef struct Cmd { u8 pad[3]; u8 idx; u32 val; } Cmd;
extern Cmd *D_8015A560;
extern Hold *D_800DE350[];

void func_80190240(void);

void func_80154088_ovl4(void) {
    Obj *o = D_800DE350[D_8015A560->idx]->o;
    u32 v = D_8015A560->val;
    o->f20 = (v & 0xFFFF0000) >> 16;
    o->f24 = v & 0xFFFF;
}
