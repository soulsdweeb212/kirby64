#include "common.h"

typedef struct { u8 p[3]; u8 b; } Q;
extern Q *D_8015A560;
void func_80153228_ovl4(s32);
void func_801532CC_ovl4(void) {
    func_80153228_ovl4(D_8015A560->b);
}
