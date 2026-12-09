#include "common.h"

typedef struct N { u8 pad[4]; struct N *next; u8 pad2[0x3C]; u32 flags; } N;
extern N *D_8004A578[32];
void func_8000B758(void *);
void func_800A699C(void) {
    s32 i;
    N *n, *next;
    for (i = 0; i < 32; i++) {
        n = D_8004A578[i];
        while (n != NULL) {
            next = n->next;
            func_8000B758(n);
            n->flags |= 0x40;
            n = next;
        }
    }
}
