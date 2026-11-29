#include "common.h"

void func_80033B10(void *vaddr, s32 nbytes) {
}

#define IO_READ(addr) (*(vu32 *)(addr))
#define IO_WRITE(addr, data) (*(vu32 *)(addr) = (u32)(data))

s32 func_800391F0(u32 pc) {
    register u32 status = IO_READ(0xA4040010);

    if (!(status & 1)) {
        return -1;
    }
    IO_WRITE(0xA4080000, pc);
    return 0;
}

typedef struct {
    u8 pad[0x4C];
    s32 unk4C;
} S8003FB14;
extern S8003FB14 *D_8003FB14;
extern f32 D_800417A0;

s32 func_8002983C(s32 arg0) {
    f32 f;

    f = (f32)arg0 * (f32)D_8003FB14->unk4C / D_800417A0 + 0.5f;
    return (s32)f & ~0xF;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    f32 speed;
    f32 phase;
    s32 unk18;
    f32 scale;
} Osc;

f32 func_80028080(Osc *o, s32 dt) {
    f32 v;

    o->phase += o->speed * dt;
    o->phase = (o->phase > 2.0f) ? o->phase - 4.0f : o->phase;
    v = o->phase;
    if (v < 0.0f) {
        v = -v;
    }
    v -= 1.0f;
    return o->scale * v;
}
