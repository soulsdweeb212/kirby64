#include "common.h"

void func_800067B8(s32);
void func_8000A29C(s32);
void func_8000B6BC(s32);
void func_8000E324(s32 *);
void func_800B1900(u16);
extern s32 D_800D6B24;
extern u8 D_800D6B2B;
extern s16 D_800D6B30;
extern s32 D_800DD8D0[];

void f_filler_800BB588(void) {
}

void func_800BB588(s32 *arg0) {
    s32 id = *arg0;
    s32 tmp;
    u16 sid;

    while (1) {
        if (D_800DD8D0[id] & 0x40000000) {
            tmp = D_800D6B24;
            D_800D6B30++;
            switch (D_800D6B2B) {
            case 0:
                D_800D6B24 = 0;
                sid = id;
                func_8000A29C(tmp);
                func_800B1900(sid);
                break;
            case 2:
                D_800D6B24 = 0;
                func_800067B8(tmp);
                break;
            }
        } else {
            func_8000E324(arg0);
        }
        func_8000B6BC(1);
    }
}
