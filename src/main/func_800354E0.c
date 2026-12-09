#include "common.h"

typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} ViFieldRegs;

typedef struct {
    u8 type;
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
    ViFieldRegs fldRegs[2];
} ViMode;

typedef struct {
    f32 factor;
    u16 offset;
    u32 scale;
} ViScale;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    ViMode *modep;
    u32 control;
    void *msgq;
    void *msg;
    ViScale x;
    ViScale y;
} ViContext;

#define VI_REG(off) (*(volatile u32 *)(0xA4400000 + (off)))

extern ViContext *D_8003FD60;
extern ViContext *D_8003FD64;
extern u32 D_8003FE6C;
u32 func_8002FFA0(void *);

void func_800354E0(void) {
    register ViMode *m;
    register ViContext *vc;
    u32 origin;
    u32 hStart;
    u32 vstart;
    u32 yScale;
    u32 field;

    field = 0;
    vc = D_8003FD64;
    m = vc->modep;
    field = VI_REG(0x10) & 1;
    origin = func_8002FFA0(vc->framep) + m->fldRegs[field].origin;
    if (vc->state & 2) {
        vc->x.scale |= m->xScale & ~0xFFF;
    } else {
        vc->x.scale = m->xScale;
    }
    if (vc->state & 4) {
        yScale = m->fldRegs[field].yScale;
        vc->y.scale = vc->y.factor * (yScale & 0xFFF);
        vc->y.scale |= m->fldRegs[field].yScale & ~0xFFF;
    } else {
        vc->y.scale = m->fldRegs[field].yScale;
    }
    vstart = (m->fldRegs[field].vStart - (D_8003FE6C << 16)) + D_8003FE6C;
    hStart = m->hStart;
    if (vc->state & 0x20) {
        hStart = 0;
    }
    if (vc->state & 0x40) {
        vc->y.scale = 0;
        origin = func_8002FFA0(vc->framep);
    }
    if (vc->state & 0x80) {
        vc->y.scale = (vc->y.offset << 16) & 0x3FF0000;
        origin = func_8002FFA0(vc->framep);
    }
    VI_REG(0x04) = origin;
    VI_REG(0x08) = m->width;
    VI_REG(0x14) = m->burst;
    VI_REG(0x18) = m->vSync;
    VI_REG(0x1C) = m->hSync;
    VI_REG(0x20) = m->leap;
    VI_REG(0x24) = hStart;
    VI_REG(0x28) = vstart;
    VI_REG(0x2C) = m->fldRegs[field].vBurst;
    VI_REG(0x0C) = m->fldRegs[field].vIntr;
    VI_REG(0x30) = vc->x.scale;
    VI_REG(0x34) = vc->y.scale;
    VI_REG(0x00) = vc->control;
    D_8003FD64 = D_8003FD60;
    D_8003FD60 = vc;
    *D_8003FD64 = *D_8003FD60;
}
