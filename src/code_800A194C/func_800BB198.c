#include "common.h"

typedef struct { s32 type; s32 p[2]; s32 a; } Msg4;
typedef struct { s32 type; s32 p[2]; s32 a; s32 b; s32 c; } Msg6;
void func_800BB028(void *);

void func_800BB364(s32 a, s32 b, s32 c) {
    Msg6 m;
    m.type = 0;
    m.a = a;
    m.b = b;
    m.c = c;
    func_800BB028(&m);
}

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

void func_800BB08C(s32 arg0, s32 arg1, s32 arg2) {
    Ent *e;
    Data *d;

    if (D_800ED4C0 != 0) {
        e = &D_800ED4A0[arg0];
        if (func_800BAEB0(e) == 0) {
            d = func_800BAF50(e, arg1);
            if (d != NULL) {
                if (arg2 == 0) {
                    d->unk8 = -1;
                } else {
                    d->unk8 = arg2;
                }
                d->unk1 = 0;
                d->unk2 = 0;
                d->unk4 = 0;
                d->unkC = 0;
                d->id = arg1;
                d->unk10 = D_800D5238[arg1];
            }
        }
    }
}

void func_800BB198(s32 arg0, s32 arg1) {
    Ent *e = &D_800ED4A0[arg0];
    Node *n = e->head;

    if (n->d->unk10 != 0) {
        while (n != NULL) {
            if (n->d->unk10 == 0) {
                break;
            }
            if (arg1 == n->d->id) {
                func_800BAA04(e, n);
                n = e->head;
            } else {
                n = n->next;
            }
        }
        func_800BAB68(e, e->head->d, arg0);
    }
}
