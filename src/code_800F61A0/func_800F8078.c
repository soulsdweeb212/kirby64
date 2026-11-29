#include "common.h"

typedef struct { u8 b0, b1, b2, b3; u8 pad[0xA]; s16 flags; } E;
typedef struct { u8 pad[4]; E **tab; } T;
extern T *D_80129114;
extern s32 D_800BE4FC, D_800BE508, D_800BE50C, D_800BE514, D_800BE518, D_800BE51C, D_800BE520;
extern f32 D_800BE510, D_800BE524;
typedef struct { E *e; u8 pad[12]; } Ent;

void func_800F8078(void) {
    E *e = ((Ent *)(*(u8 **)((u8 *)D_80129114 + 4)))[D_800BE50C].e;
    D_800BE510 = 0.0f;
    D_800BE514 = 0;
    switch (D_800BE4FC) {
    case 0:
        D_800BE4FC = 0;
        break;
    case 1:
        D_800BE4FC = 1;
        break;
    case 2:
        switch (e->b3) {
        case 0:
            break;
        case 1:
            D_800BE510 = 1.0f;
            D_800BE514 = 0x80000000;
            break;
        case 2:
            D_800BE514 = 0x80000000;
            break;
        case 3:
            D_800BE510 = 1.0f;
            break;
        }
        D_800BE514 |= e->b2;
        break;
    }
    if (!(e->flags & 4)) {
        D_800BE518 = D_800BE4FC;
        D_800BE51C = D_800BE508;
        D_800BE520 = D_800BE50C;
        D_800BE524 = D_800BE510;
    }
}
