#include "common.h"

typedef struct Thr {
    struct Thr *next;
    s32 priority;
    struct Thr **queue;
    struct Thr *tlnext;
    u16 state;
} Thr;

s32 func_80035360(void);
void func_80035380(s32);
void func_8002E870(Thr **, Thr *);
void func_8002E6E4(void);
extern Thr *D_8003FB5C;
extern Thr *D_8003FB60;

void func_8002DB90(Thr *t) {
    register s32 mask;
    register Thr *pred;
    register Thr *succ;

    mask = func_80035360();
    if (t == NULL) {
        t = D_8003FB60;
    } else if (t->state != 1) {
        func_8002E870(t->queue, t);
    }
    if (D_8003FB5C == t) {
        D_8003FB5C = D_8003FB5C->tlnext;
    } else {
        pred = D_8003FB5C;
        while (pred->priority != -1) {
            succ = pred->tlnext;
            if (succ == t) {
                pred->tlnext = t->tlnext;
                break;
            }
            pred = succ;
        }
    }
    if (t == D_8003FB60) {
        func_8002E6E4();
    }
    func_80035380(mask);
}
