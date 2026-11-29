#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 v[6]; } Blk18;
typedef struct { u8 pad[0x3C]; Vec3f unk3C; Vec3f unk48; } ObjB;
typedef struct { u8 pad[0x3C]; ObjB *unk3C; } ObjC;
extern ObjC *D_800D799C;
extern Blk18 D_800D7B20;
extern Blk18 D_800D7B38;
extern Vec3f D_80129370;
extern Vec3f D_8012937C;
extern f32 D_801293DC;
extern f32 D_801293E0;
extern f32 D_801293E4;
extern f32 D_801293E8;
extern f32 D_801293EC;
extern f32 D_801293F0;
extern f32 D_801293F4;

void func_800FBE1C(void) {
    ObjB *o = D_800D799C->unk3C;

    D_801293DC = D_801293E0 = D_801293E4 = D_801293E8 = D_801293EC = D_801293F0 = 0.0f;
    D_80129370 = o->unk48;
    D_8012937C = o->unk3C;
    D_801293F4 = 1.0f;
    D_800D7B38 = D_800D7B20;
}
