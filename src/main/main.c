#include "common.h"

typedef struct OSThread_s { u8 pad[0x1B0]; } OSThread;
void func_8002FBE0(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void func_800300A0(void);
void func_80038CD0(OSThread *t);
void func_800007C8(void *arg);

u64 D_80042BC8[57];
extern OSThread D_80042D90;
u64 D_80042F78[25];
extern u8 D_80043040[];
extern u8 D_80048B00[];

void main(void) {
    OSThread *t;

    D_80042BC8[0] = 0xFEDCBA98;
    func_800300A0();
    func_8002FBE0(&D_80042D90, 1, func_800007C8, D_80048B00, D_80043040, 0x7F);
    func_80038CD0((t = &D_80042D90, D_80042F78[0] = 0xFEDCBA98, t));
}
