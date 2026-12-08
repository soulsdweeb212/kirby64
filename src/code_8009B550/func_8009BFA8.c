#include "common.h"

typedef union { u8 b[4]; f32 f; } UF;
u8 *func_8009C154(u8 *arg0, f32 *arg1);

u8 *func_8009C18C(u8 *arg0, s16 *arg1);

extern u32 *D_800D69C8[];
extern u32 *D_800D6A08[];
void func_8009BFD4(u32 *);
void func_8009C0E4(void);

void D_8009C4E0(void *, s32, s32);
void func_8009BFA8(u8 *arg0) {
    if (arg0 != 0) {
        D_8009C4E0(arg0, 0, arg0[8] >> 3);
    }
}
