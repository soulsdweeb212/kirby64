#include "common.h"

typedef struct { u32 b31 : 1; u32 b30 : 1; u32 rest : 30; } Flags_8A4;
extern Flags_8A4 D_8012D930;
extern void *D_8012D934;
void func_80111F10(void);
void func_80112000(void);
void func_801121E0(void);
void func_801123AC(s32);
s32 func_80112498(s32);
s32 func_8011253C(s32);
s32 func_80112600(s32);
s32 func_801126A4(s32);
s32 func_80112768(s32);
s32 func_801127D8(s32);
s32 func_80112828(s32);

s32 func_801128A4(s32 arg0) {
    s32 buf[0x23];
    s32 ret = 0;

    D_8012D934 = buf;
    if (D_8012D930.b31 || D_8012D930.b30) {
        func_80111F10();
        if (D_8012D930.b31) {
            func_801123AC(arg0);
            func_80112000();
            if (func_80112498(arg0)) {
                ret = func_8011253C(arg0);
            }
            if (func_80112600(arg0)) {
                ret = func_801126A4(arg0);
            }
        }
        if (D_8012D930.b30) {
            func_801121E0();
            if (func_80112768(arg0)) {
                ret |= func_801127D8(arg0);
            }
            if (func_80112828(arg0)) {
                ret |= 8;
            }
        }
    }
    return ret;
}
