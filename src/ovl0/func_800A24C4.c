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

Node *func_800A194C(void);

void func_800A238C(f32 x, f32 y, f32 z);

void func_800A2440(u16 id, s32 list);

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
