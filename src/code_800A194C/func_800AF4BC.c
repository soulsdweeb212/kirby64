#include "common.h"

typedef struct { u8 pad[0x78]; f32 f78; } Data800AF4BC;
typedef struct { s32 id; u8 pad[0xB]; u8 fF; u8 pad2[0x2C]; Data800AF4BC *f3C; } Obj800AF4BC;
void func_8000BBE0(s32);
void func_8000BEF4(Obj800AF4BC *, f32);
void func_8000BFA0(Obj800AF4BC *, s32);
void func_8000F980(Obj800AF4BC *, s32, s32, s32, s32, s32);
void func_8000FB10(Obj800AF4BC *, s32, s32, s32, s32, s32, s32);
void func_800AFA88(Obj800AF4BC *);
extern Obj800AF4BC *D_8004A7C4;
extern f32 D_800E09D0[];
extern s32 D_800E0B90[];

void func_800AF4BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 pad[9];
    s32 flag;
    Obj800AF4BC *obj;
    Data800AF4BC *d;

    obj = D_8004A7C4;
    flag = 0;
    if (obj->fF == 1) {
        flag = 1;
        func_8000BBE0(0);
    }
    if (arg1 == 0) {
        func_8000F980(obj, arg0, arg2, 0x1C, 0, 0);
        d = obj->f3C;
        if (d->f78 != D_800E09D0[D_8004A7C4->id]) {
            func_8000BEF4(D_8004A7C4, D_800E09D0[D_8004A7C4->id]);
        }
    } else {
        func_8000FB10(obj, arg0, arg1, arg2, 0x1C, 0, 0);
        d = obj->f3C;
        if (d->f78 != D_800E09D0[D_8004A7C4->id]) {
            func_8000BEF4(D_8004A7C4, D_800E09D0[D_8004A7C4->id]);
            func_8000BFA0(D_8004A7C4, D_800E0B90[D_8004A7C4->id]);
        }
    }
    if (flag) {
        func_800AFA88(D_8004A7C4);
    }
}
