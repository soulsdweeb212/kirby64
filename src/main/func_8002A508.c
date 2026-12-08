#include "common.h"

typedef struct Sub24
{
    u8 pad0[0x14];
    void *unk14;
    u8 pad18[8];
    f32 unk20;
    s32 unk24;
    u8 pad28[0xC];
} Sub24;
typedef struct Sub20
{
    s16 unk0;
    u8 pad2[0x26];
    void *unk28;
    s32 unk2C;
} Sub20;
typedef struct Entry
{
    u32 unk0;
    u32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    f32 unk1C;
    Sub20 *unk20;
    Sub24 *unk24;
} Entry;
typedef struct Res
{
    u8 pad0[0x14];
    u16 *unk14;
    u16 *unk18;
    u32 unk1C;
    Entry *unk20;
    u8 unk24;
    s32 unk28;
} Res;
typedef struct Arg1
{
    u8 pad0[0x18];
    s32 unk18;
    u8 unk1C;
    s32 *unk20;
} Arg1;
extern s32 D_8003F880[];
extern s32 D_8003F8E8[];
extern s32 D_8003F970[];
extern s32 D_8003F998[];
extern s32 D_8003F9C0[];
extern s32 D_8003F9E8[];
void *func_8001E3D4(s32, s32, s32, s32, s32);
void func_8002A1C4(Sub20 *);

void func_8002A508(Res **out, Arg1 *arg1, s32 heap)
{
    Res *r;
    s32 *t;
    Entry *e;
    u16 i;
    u16 j;
    u16 k;

    r = func_8001E3D4(0, 0, heap, 1, sizeof(Res));
    *out = r;
    switch (arg1->unk1C)
    {
        case 1:
            t = D_8003F880;
            break;
        case 2:
            t = D_8003F8E8;
            break;
        case 5:
            t = D_8003F970;
            break;
        case 3:
            t = D_8003F998;
            break;
        case 4:
            t = D_8003F9C0;
            break;
        case 6:
            t = arg1->unk20;
            break;
        default:
            t = D_8003F9E8;
            break;
    }
    k = 2;
    r->unk24 = t[0];
    r->unk1C = t[1];
    r->unk20 = func_8001E3D4(0, 0, heap, r->unk24, sizeof(Entry));
    r->unk18 = r->unk14 = func_8001E3D4(0, 0, heap, r->unk1C, sizeof(u16));
    for (j = 0; j < r->unk1C; j++)
    {
        r->unk14[j] = 0;
    }
    for (i = 0; i < r->unk24; i++)
    {
        e = &r->unk20[i];
        e->unk0 = t[k++];
        e->unk4 = t[k++];
        e->unkA = t[k++];
        e->unk8 = t[k++];
        e->unkC = t[k++];
        if (t[k] != 0)
        {
            e->unk10 = ((t[k++] / 1000.0f) * 2.0f) / arg1->unk18;
            e->unk1C = (t[k++] / 173123.40625f) * (e->unk4 - e->unk0);
            e->unk14 = 1.0f;
            e->unk18 = 0;
            e->unk24 = func_8001E3D4(0, 0, heap, 1, sizeof(Sub24));
            e->unk24->unk14 = func_8001E3D4(0, 0, heap, 1, 0x20);
            e->unk24->unk20 = 0.0f;
            e->unk24->unk24 = 1;
        }
        else
        {
            e->unk24 = NULL;
            k += 2;
        }
        if (t[k] != 0)
        {
            e->unk20 = func_8001E3D4(0, 0, heap, 1, sizeof(Sub20));
            e->unk20->unk28 = func_8001E3D4(0, 0, heap, 1, 8);
            e->unk20->unk0 = t[k++];
            func_8002A1C4(e->unk20);
        }
        else
        {
            e->unk20 = NULL;
            k++;
        }
    }
}
