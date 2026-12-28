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

DObj *func_8009B5E8(u8 arg0, u16 arg1) {
    DObj *p = D_800D6AEC;

    if (p != NULL) {
        D_800D6AEC = p->next;
        p->unk2A = 1;
        p->unk29 = D_800BE3EC;
        p->unk28 = arg0;
        p->unkB4 = 0;
        p->pos[0] = p->pos[1] = p->pos[2] = 0.0f;
        p->rot[0] = p->rot[1] = p->rot[2] = 0.0f;
        p->scale[0] = p->scale[1] = p->scale[2] = 1.0f;
        p->unkB8 = arg1;
        p->unkBA = 0;
        D_800D6AE4++;
        if (D_800D6AEA < D_800D6AE4) {
            D_800D6AEA = D_800D6AE4;
        }
    }
    return p;
}
