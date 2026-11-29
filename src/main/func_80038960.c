#include "common.h"

void func_80038960(u32 v) {
    *(volatile u32 *)0xA4040010 = v;
}
