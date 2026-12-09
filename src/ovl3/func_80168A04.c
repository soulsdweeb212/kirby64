#include "common.h"

s32 func_80168A04(s32 arg0, s32 arg1) {
    s32 d = arg0 - arg1;
    s32 v = (d < 0) ? -d : d;
    if (v % 8) {
        return FALSE;
    }
    return TRUE;
}
