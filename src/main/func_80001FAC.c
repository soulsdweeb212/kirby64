#include "common.h"

typedef struct T { struct T *next; s32 b; s32 state; u8 pad[0x1C]; u8 x28[0x28]; s32 f50; u8 pad2[0x24]; s32 f78; } T;
extern T *D_80048B9C;
extern T *D_80048BA4;
extern T *D_80048B80;
void func_80000E4C(T *);
void func_80038880(s32, s64);
void func_8002D2F0(s32, s32, s32);
void func_80001E20();

void func_80001FAC(void) {
    if (D_80048BA4 == 0 && D_80048B9C != 0) {
        D_80048BA4 = D_80048B9C;
        func_80000E4C(D_80048B9C);
        D_80048BA4->state = 2;
        func_80038880(D_80048BA4->f50, D_80048BA4->f78);
    }
}

void func_80002014(void) {
    T *s;
    T *s1;
    s = D_80048B80;
    while (s != 0) {
        s1 = s;
        func_8002D2F0(s1->b, 1, 0);
        s = s1->next;
    }
    func_80001E20();
}
