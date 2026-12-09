#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern void (*D_800DF310[])(void *, s32, f32);
extern void func_800BB468(u32, s32);
extern void func_800A7678(s32);
extern void *func_800A19EC(s32, s32);
typedef struct Obj { char pad[0x48]; void *u48; } Obj;

void func_800B113C(void *arg0, s32 arg1, f32 arg2) {
    f32 fB;
    s32 vB;
    Obj *o;
    f32 fC;

    switch (arg1) {
    case 9:
        func_800BB468((u32)arg2, 0);
        break;
    case 12:
        fB = arg2;
        vB = *(s32 *)&fB;
        if (vB >= 0) {
            func_800A7678(vB);
        }
        if (D_800DF310[*D_8004A7C4] != 0) {
            D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
        }
        break;
    case 13:
        fC = arg2;
        if ((*(s32 *)&fC & 0xFFFF) >= 0) {
            o = func_800A19EC(*(s32 *)&fC >> 16, *(s32 *)&fC & 0xFFFF);
            if (o != 0) {
                o->u48 = arg0;
            }
        }
        if (D_800DF310[*D_8004A7C4] != 0) {
            D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
        }
        break;
    case -1:
        D_800DD8D0[*D_8004A7C4] |= 0x40000000;
        break;
    case -2:
        D_800DD8D0[*D_8004A7C4] |= 0x80000000;
        break;
    default:
        if (D_800DF310[*D_8004A7C4] != 0) {
            D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
        }
        break;
    }
}
