#include "common.h"

extern s32 *D_8004A7C4;
extern char D_801D9E34[], D_801D9DC8[];
extern s32 D_800D7098[];
extern u32 *D_800DFBD0[];
extern s32 D_800E9FE0[];
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
typedef struct { u8 a, b; char pad[10]; s32 x; char pad2[0x10]; } B2;
extern s32 func_80110150(void *);
extern void func_80169430(s32, u8, u8, s32);
extern void *func_8000BE90(void *);
extern s32 func_800A8578(s32);
extern s32 func_800A94F4(s32);

s32 func_802595D4(s32 arg0);

s32 func_8025964C(s32 arg0);

typedef struct N { struct N *next; char pad[0x7C]; struct N *list; f32 f; } N;
typedef struct { char pad[0x3C]; N *p; } A;

void func_80258FA8(A *arg0, f32 arg1);

void func_801DF514_ovl13(void) {
    s32 v = D_800E9FE0[*D_8004A7C4];
    if (v != -1) {
        func_800A8578(v | 2);
    }
    D_800E9FE0[*D_8004A7C4] = func_800A94F4(0x1044D);
}
