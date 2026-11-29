#include "common.h"

typedef struct Unk5C {
    u8 pad0[9];
    u8 unk9;
    u8 padA[0x54 - 0xA];
    u16 unk54;
} Unk5C;

typedef struct Unk60 {
    u8 pad0[0x2A];
    u16 unk2A;
} Unk60;

typedef struct Node {
    struct Node *next;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 pad9[0x5C - 9];
    Unk5C *unk5C;
    Unk60 *unk60;
} Node;

extern void func_8009B69C(Unk60 *);
extern Node *D_800D69C0;
extern Node *D_800D69C8[];
extern u16 D_800D6AE0;

void func_8009BFD4(Node *arg0) {
    s32 idx;
    Node *cur;
    Node *prev;
    Node **head;

    idx = arg0->unk8 >> 3;
    head = &D_800D69C8[idx];
    cur = *head;
    prev = NULL;
    while (cur != NULL) {
        if (cur == arg0) {
            if (prev == NULL) {
                *head = cur->next;
            } else {
                prev->next = cur->next;
            }
            if (arg0->unk5C != NULL && (arg0->unk6 & 4) && arg0->unk5C->unk9 == 2) {
                arg0->unk5C->unk54--;
            }
            if (arg0->unk60 != NULL) {
                arg0->unk60->unk2A--;
                if (arg0->unk60->unk2A == 0) {
                    func_8009B69C(arg0->unk60);
                }
            }
            cur->next = D_800D69C0;
            D_800D69C0 = cur;
            D_800D6AE0--;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}
