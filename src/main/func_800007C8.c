#include "common.h"

typedef struct OSThread_s { u8 pad[0x1B0]; } OSThread;
void func_8002FBE0(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void func_80038CD0(OSThread *t);
void func_80022D98(void);
void func_80033EE0(OSThread *t, s32 pri);
void func_800005D8(void *);

void func_80000900(void) {
}

extern s32 D_8003DC94;
extern OSThread D_80043DA0;
u64 D_80043F88[2041];
extern u8 D_80047F50[];

void func_800007C8(void *arg) {
    func_80022D98();
    func_8002FBE0(&D_80043DA0, 5, func_800005D8, arg, D_80047F50, 0x32);
    D_80043F88[0] = 0xFEDCBA98;
    if (D_8003DC94 == 0) {
        func_80038CD0(&D_80043DA0);
    }
    func_80033EE0(NULL, 0);
    while (1) {
    }
}
