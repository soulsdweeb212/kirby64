#include "common.h"

typedef struct Thread {
    struct Thread *next;
    s32 priority;
    struct Thread **queue;
    struct Thread *tlnext;
    u16 state;
    u16 flags;
} Thread;

u32 func_80035360(void);
void func_80035380(u32);
void func_8002E58C(Thread **);
void func_8002E68C(Thread **, Thread *);
Thread *func_8002E6D4(Thread **);
void func_8002E6E4(void);
extern Thread *D_8003FB58;
extern Thread *D_8003FB60;

void func_80038CD0(Thread *t) {
    register u32 saveMask = func_80035360();

    switch (t->state) {
    case 8:
        t->state = 2;
        func_8002E68C(&D_8003FB58, t);
        break;
    case 1:
        if (t->queue == NULL || t->queue == &D_8003FB58) {
            t->state = 2;
            func_8002E68C(&D_8003FB58, t);
        } else {
            t->state = 8;
            func_8002E68C(t->queue, t);
            func_8002E68C(&D_8003FB58, func_8002E6D4(t->queue));
        }
        break;
    }
    if (D_8003FB60 == NULL) {
        func_8002E6E4();
    } else if (D_8003FB60->priority < D_8003FB58->priority) {
        D_8003FB60->state = 2;
        func_8002E58C(&D_8003FB58);
    }
    func_80035380(saveMask);
}
