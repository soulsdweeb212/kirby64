#include "common.h"

extern u8 D_80098AB0[];
extern u8 D_80098AF0;
void func_8002F460(void);
void func_8002F4A4(void);
void func_8002F710(s32);
s32 func_800304E0(s32, void *);
s32 func_8002D500(void *, void *, s32);

s32 func_80032B50(void *mq) {
    s32 ret = 0;

    func_8002F460();
    if (D_80098AF0 != 0) {
        func_8002F710(0);
        ret = func_800304E0(1, D_80098AB0);
        func_8002D500(mq, 0, 1);
    }
    ret = func_800304E0(0, D_80098AB0);
    D_80098AF0 = 0;
    func_8002F4A4();
    return ret;
}
