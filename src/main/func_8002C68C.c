#include "common.h"

typedef struct N { struct N *next; s32 p4; s32 val; s16 type; s16 pe; struct N *tgt; void *arg; } N;
typedef struct { u8 p[0x37]; u8 flags; } T;
typedef struct { u8 p[0x50]; s32 pool[2]; N *head; u8 p2[0x28]; void (*fn)(void *); } O;
void func_80025F50(N *, void *);
void func_80025F74(N *);

void func_8002C68C(O *arg0, T *arg1) {
    N *n = arg0->head;
    while (n != 0) {
        s16 t = n->type;
        N *next = n->next;
        if ((t == 0x16 || t == 0x17) && (void *)arg1 == (void *)n->tgt) {
            arg0->fn(n->arg);
            func_80025F74(n);
            if (next != 0) {
                next->val += n->val;
            }
            func_80025F50(n, &arg0->pool);
            if (t == 0x16) {
                arg1->flags &= 0xFE;
            } else {
                arg1->flags &= 0xFD;
            }
            if (arg1->flags == 0) {
                return;
            }
        }
        n = next;
    }
}
