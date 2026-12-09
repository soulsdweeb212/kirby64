#include "common.h"

typedef struct Thread {
    struct Thread *next;
    s32 priority;
    struct Thread **queue;
    struct Thread *tlnext;
    u16 state;
    u16 flags;
} Thread;

s32 func_80035360(void);
void func_80035380(s32);
void func_8002E870(Thread **, Thread *);
void func_8002E68C(Thread **, Thread *);
void func_8002E58C(Thread **);
extern Thread *D_8003FB58;
extern Thread *D_8003FB60;

void func_80033EE0(Thread *t, s32 pri) {
    register s32 saveMask = func_80035360();

    if (t == NULL) {
        t = D_8003FB60;
    }
    if (t->priority != pri) {
        t->priority = pri;
        if (t != D_8003FB60 && t->state != 1) {
            func_8002E870(t->queue, t);
            func_8002E68C(t->queue, t);
        }
        if (D_8003FB60->priority < D_8003FB58->priority) {
            D_8003FB60->state = 2;
            func_8002E58C(&D_8003FB58);
        }
    }
    func_80035380(saveMask);
}
