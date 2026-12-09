#include "common.h"

/* identical to func_8025EA1C (matched), with its names changed by decompdecomp */
typedef struct { u8 b[4]; } B4;
typedef struct Lnk { struct Lnk *next; char pad[0x5c]; B4 v; } Lnk;
typedef struct { char pad[0x80]; Lnk *head; } Own;
void func_801DD4B4_ovl15(Own *o, B4 *src) {
    Lnk *p = o->head;
    while (p != NULL) {
        p->v = *src;
        p = p->next;
    }
}
