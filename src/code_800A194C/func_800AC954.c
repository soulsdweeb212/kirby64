#include "common.h"

typedef struct { u8 kind; u8 b1; u8 b2; u8 pad3; u16 unk4; u16 unk6; s32 unk8; s32 unkC; } SprDesc;
typedef struct { s32 w[24]; } XfBlock;
typedef struct SObj {
    struct SObj *unk0;
    struct Owner *owner;
    struct SObj *next;
    struct SObj *prev;
    u8 kind;
    u8 b11;
    u8 b12;
    u8 b13;
    u8 c14;
    u8 c15;
    u8 c16;
    u8 c17;
    u8 c18;
    u8 c19;
    u8 c1A;
    u8 c1B;
    u16 unk1C;
    u16 unk1E;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[4];
    XfBlock cur;
    XfBlock prevXf;
} SObj;
typedef struct Owner { u8 pad[0x4C]; SObj *list; } Owner;

SObj *func_800AC5B0();
void func_800AC688(void *, SprDesc *);
void func_800AC700(void *, SprDesc *);
void func_800AC794(void *, SprDesc *);
void func_800AC820(void *, SprDesc *);
void func_800AC8E0(void *, SprDesc *);
void func_800AC924(void *);

SObj *func_800AC954(Owner *arg0, u32 arg1, SprDesc *arg2) {
    SObj *s;
    SObj *p;

    s = func_800AC5B0();
    if (s == NULL) {
        return NULL;
    }
    if (arg0->list != NULL) {
        p = arg0->list;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = s;
        s->prev = p;
    } else {
        arg0->list = s;
        s->prev = NULL;
    }
    s->next = NULL;
    s->owner = arg0;
    s->kind = arg1;
    s->b11 = 0;
    s->b12 = 0;
    s->b13 = 0;
    s->c14 = s->c15 = s->c16 = s->c17 = 0xFF;
    s->c18 = s->c19 = s->c1A = s->c1B = 0;
    s->unk1C = arg2->unk4;
    s->unk1E = arg2->unk6;
    s->unk20 = 0.0f;
    s->unk24 = 0.0f;
    s->unk30 = 0.0f;
    s->unk34 = 0.0f;
    s->unk38 = 0.0f;
    s->unk28 = 1.0f;
    s->unk2C = 1.0f;
    switch (arg1) {
    case 0:
        break;
    case 1:
        func_800AC688(&s->cur.w[0], arg2);
        if (arg2->kind == 2) {
            func_800AC8E0(&s->cur.w[10], arg2);
        }
        break;
    case 2:
        func_800AC700(&s->cur.w[0], arg2);
        if (arg2->kind == 2) {
            func_800AC8E0(&s->cur.w[10], arg2);
        }
        break;
    case 3:
        func_800AC794(&s->cur.w[6], arg2);
        func_800AC820(&s->cur.w[0], arg2);
        if (arg2->kind == 2) {
            func_800AC8E0(&s->cur.w[12], arg2);
        }
        break;
    case 4:
        func_800AC794(&s->cur.w[6], arg2);
        func_800AC820(&s->cur.w[0], arg2);
        if (arg2->kind == 2) {
            func_800AC8E0(&s->cur.w[12], arg2);
        }
        func_800AC924(&s->cur.w[18]);
        break;
    }
    s->prevXf = s->cur;
    return s;
}
