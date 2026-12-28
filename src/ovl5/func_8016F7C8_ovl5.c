#include "common.h"

typedef struct {
    u8 b[7];
} Bytes7;

extern Bytes7 D_80196C74;

s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);

void func_8016F7C8_ovl5(void *arg0) {
    Bytes7 sp18;

    sp18 = D_80196C74;
    func_80153984_ovl5();
    func_80151E94_ovl5(sp18.b);
}
