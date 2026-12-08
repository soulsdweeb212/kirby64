#include "common.h"

typedef struct OSThread_s { struct OSThread_s *next; s32 priority; } OSThread;
extern OSThread *D_8003FD60;
u32 func_80035360(void);
void func_80035380(u32);
s32 func_800391B0(void) {
    register u32 saveMask = func_80035360();
    s32 pri;

    pri = D_8003FD60->priority;
    func_80035380(saveMask);
    return pri;
}
