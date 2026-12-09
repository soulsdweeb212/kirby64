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
extern Node *D_800D6A0C;

void func_800A238C(f32 x, f32 y, f32 z) {
    s32 i;
    Node *n;

    for (i = 0; i < 16; i++) {
        for (n = D_800D69C8[i]; n != NULL; n = n->next) {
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
