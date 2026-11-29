#include "common.h"

typedef struct {
    u8 pad0[0x14];
    f32 f14;
    u8 pad18[4];
    f32 f1C;
    u8 pad20[4];
    f32 f24;
    f32 f28;
    u8 pad2C[0x28];
    u8 f54;
    u8 pad55[0x23];
} Src80009A44;
typedef struct Node80009A44 {
    struct Node80009A44 *next;
    s32 pad4;
    Src80009A44 src;
    s16 f80;
    s16 f82;
    f32 f84;
    f32 f88;
    s32 pad8C;
    s32 f90;
    s32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
} Node80009A44;
typedef struct {
    u8 pad0[0x80];
    Node80009A44 *f80;
} Obj80009A44;
Node80009A44 *func_8000888C(void);
extern f32 D_80040658;

Node80009A44 *func_80009A44(Obj80009A44 *obj, Src80009A44 *src) {
    Node80009A44 *node = func_8000888C();
    Node80009A44 *cur;

    if (obj->f80 != NULL) {
        cur = obj->f80;
        while (cur->next != NULL) {
            cur = cur->next;
        }
        cur->next = node;
    } else {
        obj->f80 = node;
    }
    node->next = NULL;
    node->f84 = (u32)src->f54 / 255.0f;
    node->src = *src;
    node->src.f24 = src->f14;
    node->src.f28 = src->f1C;
    node->f80 = 0;
    node->f82 = 0;
    node->f88 = 0.0f;
    node->f90 = 0;
    node->f94 = 0;
    node->f98 = D_80040658;
    node->f9C = 1.0f;
    node->fA0 = 0;
    return node;
}
