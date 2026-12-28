#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);

s32 func_80199628(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];
    if (*(void **)(obj + 0x9C) != NULL) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], *(void **)(obj + 0x9C));
        return 1;
    }
    return 0;
}
