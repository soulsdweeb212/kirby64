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



