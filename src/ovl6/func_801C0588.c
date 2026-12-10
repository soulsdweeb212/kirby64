#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7090;
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);

extern s32 func_801C0610;

s32 func_801C0588(void) {
    s32 temp_v0;

    temp_v0 = *D_8004A7C4;
    if (temp_v0 != D_800D7090) {
        func_800B1EC8(D_800DE510[temp_v0], &func_801C0610);
        return 1;
    }
    return 0;
}
