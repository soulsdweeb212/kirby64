#include "common.h"

typedef struct N { u8 pad[4]; struct N *next; u8 pad2[0x3C]; u32 flags; } N;
extern s32 D_800BE8A0[];
extern s32 D_800D79D8[];
extern N *D_8004A578[32];
extern N *D_8004A5F8[];
void func_80002D8C(s32, u32);
void func_80002E48(s32, s32 *, s32);
void func_8000B758(void *);

s32 func_800A6B64(void);

void func_800A6B20(u32 arg0);

void func_800A699C(void);

s32 func_800A6F40(u16 arg0) {
    return D_800D79D8[(u16)((arg0 - 10) >> 1)];
}
