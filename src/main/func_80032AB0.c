#include "common.h"

typedef struct { void *messageQueue; void *message; } EventState;
extern EventState D_8009A0E0[];
u32 func_80035360(void);
void func_80035380(u32);

void func_80032AB0(s32 e, void *mq, void *m) {
    register u32 saveMask = func_80035360();
    EventState *es;

    es = &D_8009A0E0[e];
    es->messageQueue = mq;
    es->message = m;
    func_80035380(saveMask);
}
