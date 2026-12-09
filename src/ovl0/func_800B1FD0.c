#include "common.h"

typedef struct { u8 pad[0x2C]; } Unk2C;
extern s32 func_8000BE90(s32);
extern void func_8000EC98(s32, s32 *, f32, Unk2C *, s32, f32, f32, f32, f32);
extern s32 func_800B1F70(s32, s32);
extern u8 *D_8004A7C4;

void func_800B1FD0(s32 arg0, s32 *arg1, f32 arg2, Unk2C *arg3, f32 arg4) {
    s32 cur;
    s32 root;
    s32 *p1;
    Unk2C *p3;

    root = *(s32 *)(D_8004A7C4 + 0x3C);
    while (arg0 != root) {
        if (arg1 != NULL) {
            arg1++;
        }
        if (arg3 != NULL) {
            arg3++;
        }
        root = func_8000BE90(root);
    }
    cur = root;
    p3 = arg3;
    p1 = arg1;
    while (cur != 0) {
        func_8000EC98(cur, p1, arg2, p3, 0, arg4, 0.0f, 0.0f, 0.0f);
        cur = func_800B1F70(cur, root);
        if (p1 != NULL) {
            p1++;
        }
        if (p3 != NULL) {
            p3++;
        }
    }
}
