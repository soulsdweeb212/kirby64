#include "common.h"

void func_80033B90(u32 addr, s32 len);

typedef struct { s32 next; s32 priority; } ThPri;
extern ThPri *D_8003FB60;
s32 func_80033FC0(ThPri *t) {
    if (t == NULL) {
        t = D_8003FB60;
    }
    return t->priority;
}

typedef struct { u16 flags; u16 pad; s32 val; } S8003FD64;
extern S8003FD64 *D_8003FD64;
s32 func_80035360(void);
void func_80035380(s32);

