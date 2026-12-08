#include "common.h"

typedef struct { s32 quot; s32 rem; } Dv;

Dv func_80038500(s32 n, s32 d) {
    Dv r;
    r.quot = n / d;
    r.rem = n - d * r.quot;
    if (r.quot < 0 && r.rem > 0) {
        r.quot++;
        r.rem -= d;
    }
    return r;
}
