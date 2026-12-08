#include "common.h"

typedef struct {
    u8 p0[4];
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u8 p14[4];
    u32 ucodeData;
    u32 ucodeDataSize;
    u8 p20[0x18];
    u32 yieldData;
    u32 yieldDataSize;
} Task;
extern Task *func_8002D8A0(Task *);
extern void func_80030020(void *, s32);
extern s32 func_80030450(s32, u32, void *, u32);
extern s32 func_80033D30(void);
extern void func_80038960(u32);
extern s32 func_800391F0(u32);

void func_8002D9BC(Task *task) {
    Task *tp;

    tp = func_8002D8A0(task);
    if (tp->flags & 1) {
        tp->ucodeData = tp->yieldData;
        tp->ucodeDataSize = tp->yieldDataSize;
        task->flags &= ~1;
        if (tp->flags & 4) {
            tp->ucode = *(u32 *)((task->yieldData + 0xBFC) | 0xA0000000);
        }
    }
    func_80030020(tp, 0x40);
    func_80038960(0x2B00);
    while (func_800391F0(0x4001000) == -1) {
    }
    while (func_80030450(1, 0x4000FC0, tp, 0x40) == -1) {
    }
    while (func_80033D30()) {
    }
    while (func_80030450(1, 0x4001000, (void *)tp->boot, tp->bootSize) == -1) {
    }
}
