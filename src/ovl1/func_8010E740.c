#include "common.h"

typedef struct { u8 on; u8 p[3]; u8 kind; u8 q[3]; s32 id; u8 a[0xC]; u8 b[0xC]; } T;
typedef struct { u8 p[0x3C]; s32 v; } Q;
extern Q *D_800DE350[];
extern s32 D_80124990[];
extern s32 D_801249A0[];
extern s32 D_801249B0[];
extern s32 D_8012D0C0;
extern s32 D_8012D580;
void func_8010E5B0();
void func_8010E6F0();

void func_8010E740(T *arg0, s32 arg1) {
    s32 w;
    s32 *p;
    s32 id;

    id = arg0->id;
    if (id == -1) {
        switch (arg0->kind) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        }
    } else if (id == -2) {
        switch (arg0->kind) {
        case 0:
            func_8010E6F0(arg0->a, arg1);
            break;
        case 1:
            func_8010E6F0(arg0->a, arg1);
            break;
        case 2:
            func_8010E6F0(arg0->a, arg1);
            func_8010E6F0(arg0->b, arg1);
            break;
        }
    } else {
        if (id == -3) {
            w = D_800DE350[arg1]->v;
        } else {
            w = arg0->id;
        }
        if (arg1 == D_8012D0C0) {
            p = D_801249A0;
        } else if (arg1 == D_8012D580) {
            p = D_801249B0;
        } else {
            p = D_80124990;
            *p = 0;
        }
        switch (arg0->kind) {
        case 0:
            func_8010E5B0(arg0->a, w, arg1, p);
            break;
        case 1:
            func_8010E5B0(arg0->a, w, arg1, p);
            break;
        case 2:
            func_8010E5B0(arg0->a, w, arg1, p);
            func_8010E5B0(arg0->b, w, arg1, p);
            break;
        }
    }
    arg0->on = 1;
}
