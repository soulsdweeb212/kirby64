#include "common.h"

typedef struct { s64 quot; s64 rem; } Ld;
extern s64 func_8002DDAC(s64, s64);
extern s64 func_8002DE08(s64, s64);

Ld func_80038400(s64 n, s64 d) {
    Ld ret;
    ret.quot = func_8002DDAC(n, d);
    ret.rem = n - func_8002DE08(d, ret.quot);
    if (ret.quot < 0) {
        if (ret.rem > 0) {
            ret.quot++;
            ret.rem -= d;
        }
    }
    return ret;
}
