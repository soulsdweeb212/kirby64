#include "common.h"

typedef struct T { struct T *next; struct T *prev; s32 value; u8 data[16]; } T;
typedef struct Q { T *free; s32 pad; T *head; } Q;
extern s32 func_8002D640(s32);
extern void func_80025F74(T *);
extern void func_80035010(void *, void *, s32);

void func_80026060(Q *q, void *src, s32 delay) {
    T *t;
    T *p;
    T *n;
    s32 inf = 0;
    s32 mask;

    mask = func_8002D640(1);
    t = q->free;
    if (t == NULL) {
        func_8002D640(mask);
        return;
    }
    func_80025F74(t);
    func_80035010(src, t->data, 0x10);
    if (delay == 0x7FFFFFFF) {
        inf = -1;
    }
    for (p = (T *)&q->head; p != NULL; p = n) {
        n = p->next;
        if (n == NULL) {
            if (inf) {
                t->value = 0;
            } else {
                t->value = delay;
            }
            t->next = p->next;
            t->prev = p;
            n = p->next;
            if (n != NULL) {
                n->prev = t;
            }
            p->next = t;
            break;
        } else {
            T *m = n;
            if (delay < m->value) {
                t->value = delay;
                m->value -= delay;
                t->next = p->next;
                t->prev = p;
                n = p->next;
                if (n != NULL) {
                    n->prev = t;
                }
                p->next = t;
                break;
            }
            delay -= m->value;
        }
    }
    func_8002D640(mask);
}
