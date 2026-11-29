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

DObj *func_8009B5E8(u8 arg0, u16 arg1, s32 arg2) {
    DObj *p = D_800D6AEC;

    if (p != NULL) {
        D_800D6AEC = p->next;
        p->unk2A = 1;
        p->unk28 = arg0;
        p->unkB8 = arg1;
        p->unkB4 = 0;
        p->unkBA = 0;
        p->unk29 = D_800BE3EC;
        p->pos[2] = p->pos[1] = p->pos[0] = 0.0f;
        p->rot[2] = p->rot[1] = p->rot[0] = 0.0f;
        p->scale[2] = p->scale[1] = p->scale[0] = 1.0f;
        if (D_800D6AEA < ++D_800D6AE4) {
            D_800D6AEA = D_800D6AE4;
        }
    }
    return p;
}

typedef struct OwnerX { u8 pad[4]; u16 unk4; u8 pad6[0x4C - 6]; DObj *unk4C; u8 pad50[0x60 - 0x50]; DObj *unk60; } OwnerX;

void func_8009B6F0(OwnerX *arg0, s32 arg1) {
    arg0->unk60 = func_8009B5E8(arg1, arg0->unk4, arg1);
}

void func_8009B72C(OwnerX *arg0, s32 arg1) {
    arg0->unk4C = func_8009B5E8(arg1, arg0->unk4, arg1);
}
