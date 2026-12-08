#include "common.h"

typedef struct Th { struct Th *next; s32 pri; struct Th **queue; struct Th *tlnext; u16 state; } Th;
extern Th *D_8003FB60;
extern u32 func_80035360(void);
extern void func_80035380(u32);
extern void func_8002E58C(Th **);
extern void func_8002E870(Th **, Th *);

void func_8002D440(Th *t) {
    register u32 saveMask = func_80035360();
    register u16 state;

    if (t == NULL) {
        state = 4;
    } else {
        state = t->state;
    }
    switch (state) {
        case 4:
            D_8003FB60->state = 1;
            func_8002E58C(NULL);
            break;
        case 2:
        case 8:
            t->state = 1;
            func_8002E870(t->queue, t);
            break;
    }
    func_80035380(saveMask);
}
