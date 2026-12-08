#include "common.h"

typedef struct { s32 quot; s32 rem; } Dv;

u32 func_80038970(void) {
    return *(volatile u32 *)0xA4040010;
}


extern u32 func_8002FFA0(u32);
extern s32 func_80038930(void);
