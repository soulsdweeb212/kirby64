#include "common.h"

typedef struct ObjB { u8 pad[0x9C]; s32 unk9C; } ObjB;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];

void func_801A0D48(s32 arg0) {
    ObjB *o = D_800E1B50[*D_8004A7C4];
    o->unk9C = arg0;
}
