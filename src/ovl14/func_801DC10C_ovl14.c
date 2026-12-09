#include "common.h"

typedef struct { u8 b[4]; } B4;
typedef struct Lnk { struct Lnk *next; char pad[0x5c]; B4 v; } Lnk;
typedef struct { char pad[0x80]; Lnk *head; } Own;
void func_801DC10C_ovl14(Own *o, B4 *src) {
    Lnk *p = o->head;
    while (p != NULL) {
        p->v = *src;
        p = p->next;
    }
}
