#include "common.h"

typedef struct E { u8 pad[0x1C]; void *p; } E;
extern s32 *D_8004A7C4;
extern E D_801CE730;
extern E D_801D0450[];

void func_801A3938(void *arg0) {
    E *e;
    e = &D_801D0450[*D_8004A7C4 - 14];
    if (*D_8004A7C4 == 0) {
        e = &D_801CE730;
    }
    if (arg0 != NULL) {
        e->p = arg0;
    } else {
        e->p = NULL;
    }
}
