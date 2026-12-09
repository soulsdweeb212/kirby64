#include "common.h"

typedef struct { s32 type; s32 p[2]; s32 a; } Msg4;
typedef struct { s32 type; s32 p[2]; s32 a; s32 b; s32 c; } Msg6;
void func_800BB028(void *);

void func_800BB364(s32 a, s32 b, s32 c);

void func_800BB394(s32 a) {
    Msg4 m;
    m.type = 1;
    m.a = a;
    func_800BB028(&m);
}

typedef struct Data { u8 id; u8 unk1; s16 unk2; s16 unk4; s16 unk6; s32 unk8; s32 unkC; s32 unk10; } Data;
typedef struct Node { Data *d; struct Node *next; } Node;
typedef struct Ent { s32 unk0; Node *head; } Ent;
extern Ent D_800ED4A0[];
extern s32 D_800ED4C0;
extern s32 D_800D5238[];
void func_800BAA04(Ent *, Node *);
void func_800BAB68(Ent *, Data *, s32);
s32 func_800BAEB0(Ent *);
Data *func_800BAF50(Ent *, s32);


