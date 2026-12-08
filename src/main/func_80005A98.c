#include "common.h"

typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;
typedef struct {
    s32 f0;
    s32 f4;
    u8 p8[0xC];
    s32 f14;
    s32 f18;
    s32 f1C;
    void *f20;
    s32 f24;
    OSTask_t task;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} O;
typedef struct { u64 *a, *b; } P;
extern s32 D_80049308[];
extern s32 D_8004A48C;
extern s32 D_8004A3F4;
extern u8 D_80049320[];
extern s32 D_8004A450;
extern u64 D_80048900[];
extern P D_8003DCAC[];
extern u8 D_80049358[];
extern u8 D_80049760[];
extern u8 D_800400C0[];
extern u8 D_80048CB8[];
extern void func_8002309C(void *, s32);
extern void func_80038CA0(void);
extern void func_8002D2F0(void *, void *, s32);
void func_80005A98(O *t, s32 a1, u32 kind, s32 a3, u64 *a4, u8 *a5, u32 a6) {
    P *p;
    t->f0 = 1;
    t->f4 = 0x32;
    if (D_80049308[0] != 0) {
        t->f14 = D_8004A48C;
        t->f68 = D_80049308[0];
        D_80049308[0] = 0;
    } else {
        t->f14 = 0;
        t->f68 = 0;
    }
    t->f6C = a1;
    t->f70 = D_8004A3F4;
    if (a1 != 0) {
        t->f20 = D_80049320;
        t->f1C = a3;
    } else {
        t->f20 = 0;
    }
    t->f18 = 2;
    t->f80 = D_8004A450;
    t->f7C = 0;
    t->task.type = 1;
    t->task.flags = 4;
    t->task.ucode_boot = D_80048900;
    t->task.ucode_boot_size = 0x100;
    if (D_8003DCAC[kind].a == NULL) {
        func_8002309C(D_800400C0, kind);
        for (;;) {}
    }
    t->task.ucode = D_8003DCAC[kind].a;
    t->task.ucode_data = D_8003DCAC[kind].b;
    t->task.ucode_size = 0x1000;
    t->task.ucode_data_size = 0x800;
    t->task.dram_stack = (u64 *)(((u32)D_80049358 + 15) / 16 * 16);
    t->task.dram_stack_size = 0x400;
    switch (kind) {
    case 0: case 2: case 4: case 6: case 8: case 12: case 14:
        t->task.output_buff = (u64 *)a5;
        t->task.output_buff_size = (u64 *)(a5 + a6);
        t->f74 = 2;
        break;
    case 1: case 3: case 5: case 7: case 9: case 13: case 15:
        t->task.output_buff = 0;
        t->task.output_buff_size = 0;
        t->f74 = 0;
        break;
    }
    t->task.data_ptr = a4;
    t->task.data_size = 0;
    t->task.yield_data_ptr = (u64 *)(((u32)D_80049760 + 15) / 16 * 16);
    t->task.yield_data_size = 0xC00;
    func_80038CA0();
    func_8002D2F0(D_80048CB8, t, 0);
}
