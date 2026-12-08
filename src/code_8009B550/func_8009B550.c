#include "common.h"

typedef struct DObj {
    struct DObj *next;
    f32 pos[3];
    f32 rot[3];
    f32 scale[3];
    u8 unk28;
    u8 unk29;
    s16 unk2A;
    u8 pad2C[0xB4 - 0x2C];
    s32 unkB4;
    u16 unkB8;
    u8 unkBA;
} DObj;

extern u8 D_800BE3EC;
extern u16 D_800D6AE4;
extern u16 D_800D6AEA;
extern DObj *D_800D6AEC;
void *func_80005400(s32, s32);

s32 func_8009B550(s32 n, s32 arg1) {
    s32 i;
    DObj *p;

    D_800D6AEC = NULL;
    for (i = 0; i < n; i++) {
        p = func_80005400(arg1, 4);
        if (p == NULL) {
            return i;
        }
        p->next = D_800D6AEC;
        D_800D6AEC = p;
    }
    D_800D6AE4 = 0;
    D_800D6AEA = 0;
    return i;
}


typedef struct OwnerX { u8 pad[4]; u16 unk4; u8 pad6[0x4C - 6]; DObj *unk4C; u8 pad50[0x60 - 0x50]; DObj *unk60; } OwnerX;


