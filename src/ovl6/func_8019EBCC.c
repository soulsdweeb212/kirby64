#include "common.h"
typedef struct ObjB { u8 pad[0x3B]; s8 unk3B; } ObjB;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];
extern s32 D_800DDC50[];
void func_8019EBCC(s32 arg0) {
    ObjB *o;
    o = D_800E1B50[*D_8004A7C4];
    if (o->unk3B == -1) {
        o->unk3B = D_800DDC50[*D_8004A7C4];
    }
}
