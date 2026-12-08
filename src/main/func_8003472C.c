#include "common.h"

typedef struct T {
    struct T *next;
    struct T *prev;
    u64 interval;
    u64 value;
    void *mq;
    s32 msg;
} T;
extern T *D_8003FC50;
extern u32 D_8009A210;
extern u32 func_800314D0(void);
extern void func_800348A4(u64);
extern void func_80034918(T *);
extern void func_80034CE0(u32);
extern void func_8002D2F0(void *, s32, s32);

void func_8003472C(void) {
    T *t;
    u32 count;
    u32 elapsed;

    if (D_8003FC50->next == D_8003FC50) {
        return;
    }
    while (TRUE) {
        t = D_8003FC50->next;
        if (t == D_8003FC50) {
            func_80034CE0(0);
            D_8009A210 = 0;
            break;
        }
        count = func_800314D0();
        elapsed = count - D_8009A210;
        D_8009A210 = count;
        if (elapsed < t->value) {
            t->value -= elapsed;
            func_800348A4(t->value);
            return;
        } else {
            t->prev->next = t->next;
            t->next->prev = t->prev;
            t->next = NULL;
            t->prev = NULL;
            if (t->mq != NULL) {
                func_8002D2F0(t->mq, t->msg, 0);
            }
            if (t->interval != 0) {
                t->value = t->interval;
                func_80034918(t);
            }
        }
    }
}
