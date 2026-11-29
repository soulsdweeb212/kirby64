#include "common.h"

void func_80035980(u64);
u64 func_80034610(void);
u64 func_8002DE08(u64, u64);
u64 func_8002DD08(u64, u64);

void func_8002206C(s32 arg0) {
    u64 t = func_8002DD08(func_8002DE08(func_8002DE08((s64)arg0, 1000), 3000), 64);
    func_80035980(0);
    while (func_80034610() < t) {
    }
}
