#include "common.h"

typedef struct T { struct T *next; s32 b; s32 state; u8 pad[0x1C]; u8 x28[0x28]; s32 f50; u8 pad2[0x24]; s32 f78; } T;
extern T *D_80048B8C;
void func_800306A0();
void func_80000D34(T *);
void func_8002D9BC(void *);
void func_8002DB4C(void *);

void func_8000189C(T *arg0) {
    if (D_80048B8C != 0) {
        func_800306A0();
        D_80048B8C->state = 4;
        func_80000D34(D_80048B8C);
        arg0->state = 3;
    } else {
        func_8002D9BC(&arg0->x28);
        func_8002DB4C(&arg0->x28);
        arg0->state = 2;
    }
    D_80048B8C = arg0;
}
