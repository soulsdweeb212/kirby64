#include "common.h"

typedef struct T { struct T *next; s32 priority; } T;
extern T *D_8003FD64;
u32 func_80035360(void);
void func_80035380(u32);

s32 func_80030410(void) {
    register u32 mask = func_80035360();
    s32 pri = D_8003FD64->priority;
    func_80035380(mask);
    return pri;
}

long long func_8002DDAC(long long a0, long long a1) {
    return a0 / a1;
}

long long func_8002DE08(long long a0, long long a1) {
    return a0 * a1;
}

void func_8002DE38(unsigned long long *q, unsigned long long *r, unsigned long long n, short d) {
    *q = n / d;
    *r = n % d;
}
