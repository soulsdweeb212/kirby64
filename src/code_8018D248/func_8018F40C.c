#include "common.h"

typedef struct { u8 p[3]; u8 b; } Q;
extern Q *D_8015A560;
void func_80153228(s32);
void func_8018F40C(void) {
    func_80153228(D_8015A560->b);
}
