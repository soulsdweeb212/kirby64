#include "common.h"

typedef struct Node {
    struct Node *next;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x14 - 0x8];
    f32 unk14[3];
    u8 pad20[0x24 - 0x20];
    f32 unk24[3];
    u8 pad30[0x4C - 0x30];
    s32 unk4C;
} Node;

extern Node *D_800D69C8[16];
extern Node *D_800D6A08;
extern Node *D_800D6A0C;
extern u16 D_800BE3E8;
extern u16 D_800D6AE2;
extern u16 D_800D6AE8;
extern Node *D_800D6AF0;

Node *func_800A194C(void) {
    Node *n;

    n = D_800D6A08;
    if (n == NULL) {
        return NULL;
    }
    D_800D6AE2++;
    if (D_800D6AE8 < D_800D6AE2) {
        D_800D6AE8 = D_800D6AE2;
    }
    D_800D6A08 = n->next;
    n->next = D_800D6A0C;
    D_800D6A0C = n;
    if (D_800D6AF0 == NULL) {
        D_800D6AF0 = n;
    }
    n->unk4 = ++D_800BE3E8;
    n->unk4C = 0;
    return n;
}

void func_800A238C(f32 x, f32 y, f32 z) {
    Node **pp;
    Node *n;

    for (pp = D_800D69C8; pp < &D_800D69C8[16]; pp++) {
        for (n = *pp; n != NULL; n = n->next) {
            n->unk24[0] += x;
            n->unk24[1] += y;
            n->unk24[2] += z;
        }
    }
    for (n = D_800D6A0C; n != NULL; n = n->next) {
        n->unk14[0] += x;
        n->unk14[1] += y;
        n->unk14[2] += z;
    }
}

void func_800A2440(u16 id, s32 list) {
    Node *n;

    for (n = D_800D69C8[list]; n != NULL; n = n->next) {
        if (n->unk4 == id) {
            n->unk6 |= 0x800;
        }
    }
    for (n = D_800D6A0C; n != NULL; n = n->next) {
        if (n->unk4 == id) {
            n->unk6 |= 0x800;
        }
    }
}

void func_800A24C4(u16 id, s32 list) {
    Node *n;

    for (n = D_800D69C8[list]; n != NULL; n = n->next) {
        if (n->unk4 == id) {
            n->unk6 &= ~0x800;
        }
    }
    for (n = D_800D6A0C; n != NULL; n = n->next) {
        if (n->unk4 == id) {
            n->unk6 &= ~0x800;
        }
    }
}
