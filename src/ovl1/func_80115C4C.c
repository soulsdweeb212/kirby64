#include "common.h"

void func_800AA018(s32);
s32 func_8011E244(void);
void func_80115B64(void);
extern s32 *D_8004A7C4;
extern s32 *D_800DE350[];
extern void *D_800DEF90[];
extern s32 D_800E98E0[];

typedef struct { s32 id; u8 pad[0x48]; u8 *data; } Obj;

void func_80115C4C(Obj *arg0) {
    s32 id = arg0->id;
    u8 *data = arg0->data;

    if (func_8011E244() == data[0]) {
        func_800AA018(0x60003);
        D_800DEF90[*D_8004A7C4] = func_80115B64;
        D_8004A7C4 = D_800DE350[data[3]];
        func_800AA018(0x60004);
        D_8004A7C4 = D_800DE350[D_800E98E0[id]];
        func_800AA018(0x202EB);
        func_800AA018(0x202EC);
        D_8004A7C4 = (s32 *)arg0;
    }
}
