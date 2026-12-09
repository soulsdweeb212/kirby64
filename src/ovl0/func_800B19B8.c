#include "common.h"

void func_80008DA8(void *);

void func_800B19B8(void **arg0, s32 arg1) {
    void *v;
    if ((v = arg0[arg1]) != NULL) {
        func_80008DA8(v);
        arg0[arg1] = NULL;
    }
}
