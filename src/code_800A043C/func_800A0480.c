#include "common.h"

extern u8 D_800BE3E0;
extern u8 D_800BE3E4;

void func_800A04A4(s32 arg0, s32 arg1) {
    D_800BE3E0 = arg0;
    D_800BE3E4 = arg1;
}

typedef struct Node78 {
    struct Node78 *next;
    u8 pad[0x74];
} Node78;

void *func_80005400(s32, s32);
s32 func_8000A180(s32, void (*)(void), s32, s32);
void func_800A09AC(void);
extern Node78 *D_800D6A08;
extern s32 D_800D6A0C;
extern s16 D_800D6AE2;
extern s16 D_800D6AE8;

s32 func_800A04B8(s32 count) {
    Node78 *node;
    s32 i;

    D_800D6A08 = NULL;
    D_800D6A0C = 0;
    for (i = count - 1; i >= 0; i--) {
        node = func_80005400(0x78, 4);
        if (node == NULL) {
            return 0;
        }
        node->next = D_800D6A08;
        D_800D6A08 = node;
    }
    D_800D6AE2 = 0;
    D_800D6AE8 = 0;
    return func_8000A180(-7, func_800A09AC, 0, 0x80000000);
}

extern s32 D_800D6A14[];

void func_800A0480(s32 arg0, s32 arg1) {
    if (arg0 > 0 && arg0 < 9) {
        D_800D6A14[arg0] = arg1;
    }
}

void func_800A043C(s32, s32);

void func_800A0460(s32 arg0) {
    func_800A043C(arg0, 3);
}
