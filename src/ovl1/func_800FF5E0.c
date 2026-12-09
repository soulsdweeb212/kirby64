#include "common.h"

typedef struct Node { struct Node *next; } Node;
extern Node *D_8012B990;

Node *func_800FF0FC(void);

typedef struct { f32 pad[8]; f32 x20, x24, x28, x2C; } Obj5E0;
typedef struct { Obj5E0 *obj; f32 y; s32 pad[2]; } E10;
typedef struct { u8 pad[0x10]; f32 a, b; u8 pad2[0x18]; } E30;
extern E10 D_8012BBF8[];
extern E30 D_8012B9B8[];

void func_800FF5E0(s32 i, f32 x, f32 y)
{
    E10 *e = &D_8012BBF8[i];
    Obj5E0 *o = e->obj;
    e->y += y;
    o->x20 += x;
    o->x24 += y;
    o->x28 = D_8012B9B8[i].a;
    o->x2C = D_8012B9B8[i].b;
}

typedef struct { u8 pad[5]; u8 unk5; u8 pad2[0x26]; } E2C;
extern s32 *D_8004A7C4;
extern u8 D_800E76C0[];
extern E2C *D_801290E0;
extern E2C D_801290E8;


s32 func_800FCA84(s32, u8, u8, u8, u8, u8, s16, s32, s32, s32);
extern s32 D_800E8E60[];

