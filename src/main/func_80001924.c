#include "common.h"

typedef struct T { struct T *next; s32 b; s32 state; u8 pad[0x1C]; u8 x28[0x28]; s32 f50; u8 pad2[0x24]; s32 f78; } T;
extern T *D_80048B8C;
extern T *D_80048B90;
extern s32 D_80048C70;
extern T *D_80048B9C;
extern T *D_80048BA4;
extern T *D_80048B80;
void func_800306A0();
void func_8002D9BC(void *);
void func_8002DB4C(void *);
s32 func_800314D0();
void func_80000E4C(T *);
void func_80038880(s32, s32, s32);
void func_8002D2F0(s32, s32, s32);
void func_80001E20();

void func_80001924(T *arg0) {
    D_80048C70 = func_800314D0();
    if (D_80048B8C != 0 && D_80048B8C->state == 2) {
        func_800306A0();
        D_80048B8C->state = 4;
        arg0->state = 3;
    } else {
        func_8002D9BC(&arg0->x28);
        func_8002DB4C(&arg0->x28);
        arg0->state = 2;
    }
    D_80048B90 = arg0;
}

void func_80001FAC(void) {
    if (D_80048BA4 == 0 && D_80048B9C != 0) {
        D_80048BA4 = D_80048B9C;
        func_80000E4C(D_80048B9C);
        D_80048BA4->state = 2;
        func_80038880(D_80048BA4->f50, D_80048BA4->f78 >> 31, D_80048BA4->f78);
    }
}

void func_80002014(void) {
    T *s;
    for (s = D_80048B80; s != 0; s = s->next) {
        func_8002D2F0(s->b, 1, 0);
    }
    func_80001E20();
}
