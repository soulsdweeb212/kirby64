#include "common.h"

typedef struct Node {
    struct Node *next;
} Node;

extern Node *D_800D69C8[16];

Node *func_8009C4E0(Node *, Node *, s32);

void func_8009E834(void *arg0) {
    s32 i;
    Node *next;
    Node *n;
    Node *prev;
    u32 mask;

    mask = *(u32 *)((u8 *)arg0 + 0x44);
    for (i = 0; i < 16; i++, mask >>= 1) {
        if (mask & 0x10000) {
            continue;
        }
        n = D_800D69C8[i];
        prev = NULL;
        while (n != NULL) {
            next = func_8009C4E0(n, prev, i);
            if (next == n->next) {
                prev = n;
                n = next;
            } else {
                n = next;
            }
        }
    }
}
