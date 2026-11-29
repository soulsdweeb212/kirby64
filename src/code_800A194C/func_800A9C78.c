#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} S_800A94F4;
S_800A94F4 *func_800A94F4(void);
void func_800A8578(s32);
extern s32 D_800DF690[];
extern s32 D_800DF850[];
extern s32 D_800DFF50[];
extern s32 D_800E0110[];

s32 func_800A9C78(s32 arg0, s32 arg1) {
    s32 ret;
    s32 v;
    S_800A94F4 *obj;

    obj = func_800A94F4();
    ret = obj->unk4;
    if (ret != 0) {
        v = D_800DF850[arg1];
        if (v != -1) {
            func_800A8578(v | 2);
        }
        D_800DF850[arg1] = (s32)obj;
        D_800E0110[arg1] = arg0;
    } else {
        v = D_800DF690[arg1];
        if (v != -1) {
            func_800A8578(v | 2);
        }
        D_800DF690[arg1] = (s32)obj;
        D_800DFF50[arg1] = arg0;
    }
    return ret;
}
