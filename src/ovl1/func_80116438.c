#include "common.h"

void func_801154F0(void *);
void func_80116508(void *);
extern s32 D_800D7098;
void func_80116438(s32 *arg0) {
    D_800D7098 = *arg0;
    func_801154F0(arg0);
    func_80116508(arg0);
}
