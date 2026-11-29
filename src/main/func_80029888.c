#include "common.h"

typedef struct N { struct N *next; struct N *prev; } N;
typedef struct G {
    u8 p0[0x10]; N *h10;
    u8 p14[0xC]; N *h20;
} G;
extern G *D_8003FB14;
extern void func_80025F74(N *);

void func_80029888(void) {
    N *s;
    N *n;
    N *head;
    while ((s = D_8003FB14->h20) != NULL) {
        func_80025F74(s);
        n = s;
        head = (N *)&D_8003FB14->h10;
        n->next = head->next;
        n->prev = head;
        if (head->next != NULL) {
            head->next->prev = n;
        }
        head->next = n;
    }
}
