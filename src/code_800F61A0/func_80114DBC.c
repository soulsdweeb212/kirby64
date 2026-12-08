#include "common.h"

typedef struct { s32 a; s32 pad[6]; } E1C;
typedef struct { u8 pad[0x48]; void *p48; } Obj48;
extern E1C D_80124E14[];
extern Obj48 *D_800DE350[];
s32 func_800A8358(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800F8464(s32, s32);
s32 func_80114A14(s32, f32 *, s32);
s32 func_80114D54(u32);
void func_80114E80(void);

s32 func_80114DBC(u32 arg0, f32 *arg1) {
    E1C *e;
    s32 obj;
    s32 a;

    if (arg0 < 0x115) {
        e = &D_80124E14[arg0];
        a = e->a;
        if (a != 0) {
            obj = func_800A8358(0x4B);
            func_800F8464(e->a, obj);
            return func_80114A14(obj, arg1, func_80114D54(arg0));
        }
        a = func_800AEC08(0x1D, 0x1E, 0x3C);
        D_800DE350[a]->p48 = func_80114E80;
        return a;
    }
    return 0;
}
