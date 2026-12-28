#include "common.h"

typedef struct OSThread_s { struct OSThread_s *next; } OSThread;

void func_8002E870(OSThread **queue, OSThread *t) {
    register OSThread *pred;
    register OSThread *succ;
    pred = (OSThread *)queue;
    succ = pred->next;
    while (succ != NULL) {
        if (succ == t) {
            pred->next = t->next;
            return;
        }
        pred = succ;
        succ = pred->next;
    }
}
