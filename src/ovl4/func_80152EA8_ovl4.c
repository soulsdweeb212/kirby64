#include "common.h"

typedef struct DObj { u8 pad0[8]; struct DObj *next; u8 padC[4]; struct DObj *child; struct DObj *parent; u8 pad18[0x38]; s32 unk50; } DObj;
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x24]; } Desc;
typedef struct { Desc *unk0; s32 unk4; u32 unk8; } Res;
typedef struct { s32 id; u8 pad[0x38]; DObj *dobj; } GObj;
typedef struct { u8 pad[3]; u8 idx; u32 v; } Cmd;
extern GObj *D_8004A7C4;
extern Cmd *D_8015A560;
extern GObj *D_800DE350[];
extern Res **D_800D00C4[];
extern Res *D_800DF4D0[];
extern void func_800A8564(Res *, s32);
extern Res *func_800A9250(u32, s32);

void func_80152EA8_ovl4(void) {
    GObj *save = D_8004A7C4;
    u32 v;
    Res **p;
    Res *res;
    DObj *d;
    Desc *desc;

    v = D_8015A560->v;
    D_8004A7C4 = D_800DE350[D_8015A560->idx];
    p = &D_800D00C4[v >> 16][v & 0xFFFF];
    if (*p != NULL) {
        D_800DF4D0[D_8004A7C4->id] = *p;
        func_800A8564(*p, 1);
    } else {
        D_800DF4D0[D_8004A7C4->id] = func_800A9250(v, 3);
    }
    res = D_800DF4D0[D_8004A7C4->id];
    switch (res->unk8) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        D_8004A7C4->dobj->unk50 = (s32)res->unk0;
        break;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
        d = D_8004A7C4->dobj;
        desc = res->unk0;
        while (d != NULL) {
            d->unk50 = desc->unk4;
            if (d->child != NULL) {
                d = d->child;
            } else if (d->next != NULL) {
                d = d->next;
            } else {
                while (1) {
                    if (d->parent == (DObj *)1) {
                        d = NULL;
                        break;
                    } else if (d->parent->next != NULL) {
                        d = d->parent->next;
                        break;
                    } else {
                        d = d->parent;
                    }
                }
            }
            desc++;
        }
        break;
    }
    D_8004A7C4 = save;
}
