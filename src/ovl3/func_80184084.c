#include "common.h"

typedef struct Ent { s32 a; } Ent;
extern Ent D_8018EE20[];
extern Ent D_8018EE44[];
extern s32 D_800DE350[];
extern void func_800ACBDC(s32);
extern void func_800B1900(u16);

void func_80184084(void) {
    Ent *e;
    for (e = D_8018EE20; ; ) {
        func_800ACBDC(D_800DE350[e->a]);
        func_800B1900(((u16 *)e)[1]);
        e++;
        if (e == D_8018EE44) break;
    }
}
