#include "common.h"

typedef struct Q { char p0[8]; struct Q *next; char pc[8]; u8 type; u8 p15[3]; s32 key; void (*fn)(s32); } Q;
extern s32 D_8003DE54;
extern s32 D_8004A7C4;
extern Q *D_8004A7D0;
extern s32 D_8004A7D4;
extern char D_8004A7E0[];
extern void func_80008DA8(Q *);
extern void func_8000A29C(s32);
extern void func_8002D500(void *, s32, s32);
extern void func_80038CD0(void *);

Q *func_8000AC3C(Q *arg0) {
    Q *v;
    D_8003DE54 = 2;
    D_8004A7C4 = arg0->key;
    D_8004A7D0 = arg0;
    switch (arg0->type) {
    case 0:
    case 2:
        func_80038CD0((char *)arg0->fn + 8);
        func_8002D500(D_8004A7E0, 0, 1);
        break;
    case 1:
        arg0->fn(arg0->key);
        break;
    }
    v = arg0->next;
    D_8004A7C4 = 0;
    D_8004A7D0 = 0;
    D_8003DE54 = 0;
    switch (D_8004A7D4) {
    case 0:
        break;
    case 2:
        D_8004A7D4 = 0;
        if (v != 0) {
            s32 k = arg0->key;
            if (k == v->key) {
                do {
                    v = v->next;
                } while (v != 0 && k == v->key);
            }
        }
        func_8000A29C(arg0->key);
        break;
    case 1:
        D_8004A7D4 = 0;
        func_80008DA8(arg0);
        break;
    default:
        D_8004A7D4 = 0;
        break;
    }
    return v;
}
