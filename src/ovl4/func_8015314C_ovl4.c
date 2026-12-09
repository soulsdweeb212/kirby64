#include "common.h"

typedef struct { s32 a; u8 b; } E8018F28C;
void func_8002309C(void *);
extern u8 D_8015A410[];
extern E8018F28C D_8015A6A8[];
extern u32 D_8015A7A8;
extern u32 D_8015A7AC;
extern u32 D_8015A7B0;

void func_8015314C_ovl4(s32 arg0, u8 arg1) {
    E8018F28C *e;
    if (arg0 != -1) {
        if (D_8015A7AC != D_8015A7B0 && D_8015A7A8 == D_8015A7B0) {
            func_8002309C(D_8015A410);
            while (1) {}
        }
        e = &D_8015A6A8[D_8015A7A8];
        e->a = arg0;
        e->b = arg1;
        if (D_8015A7A8 + 1 >= 32) {
            D_8015A7A8 = 0;
        } else {
            D_8015A7A8++;
        }
    }
}
