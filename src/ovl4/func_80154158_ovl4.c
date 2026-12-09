#include "common.h"

typedef struct Obj { u8 pad[0x14]; u8 b[4]; u32 pad2; f32 f20; f32 f24; } Obj;
typedef struct Hold { u8 pad[0x4C]; Obj *o; } Hold;
typedef struct Cmd { u8 pad[3]; u8 idx; u32 val; } Cmd;
extern Cmd *D_8015A560;
extern Hold *D_800DE350[];
extern Cmd *D_8015A7C0;
typedef struct Node { void *a; u8 *next; } Node;
extern Node *D_8015A560n;

void func_80154158_ovl4(void) {
    D_8015A7C0 = D_8015A560;
    D_8015A560 = *(Cmd **)((u8 *)D_8015A560 + 4);
    D_8015A560 = (Cmd *)((u8 *)D_8015A560 - 8);
}


