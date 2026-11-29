#include "common.h"

typedef struct {
    u8 *base;
    u8 *trackStart;
    u8 *curPtr;
    u32 lastTicks;
    u8 pad10[0xA];
    s16 lastStatus;
} Seq8002CBCC;
typedef struct {
    u8 *curPtr;
    u32 lastTicks;
    u32 curTicks;
    s16 lastStatus;
} Marker8002CBCC;
typedef struct {
    s16 type;
    u8 pad[0xE];
} Event8002CBCC;
void func_8002CA48(Seq8002CBCC *, Event8002CBCC *);

void func_8002CBCC(Seq8002CBCC *seq, Marker8002CBCC *m, u32 ticks) {
    Event8002CBCC evt;
    u8 *savePtr;
    u8 *lastPtr;
    u32 saveTicks;
    u32 lastTicks;
    s16 saveStatus;
    s16 lastStatus;

    if (ticks == 0) {
        m->curPtr = seq->trackStart;
        m->lastStatus = 0;
        m->lastTicks = 0;
        m->curTicks = 0;
        return;
    }
    savePtr = seq->curPtr;
    saveStatus = seq->lastStatus;
    saveTicks = seq->lastTicks;
    seq->lastStatus = 0;
    seq->lastTicks = 0;
    seq->curPtr = seq->trackStart;
    do {
        lastPtr = seq->curPtr;
        lastStatus = seq->lastStatus;
        lastTicks = seq->lastTicks;
        func_8002CA48(seq, &evt);
        if (evt.type == 4) {
            lastPtr = seq->curPtr;
            lastStatus = seq->lastStatus;
            lastTicks = seq->lastTicks;
            break;
        }
    } while (seq->lastTicks < ticks);
    m->curPtr = lastPtr;
    m->lastStatus = lastStatus;
    m->lastTicks = lastTicks;
    m->curTicks = seq->lastTicks;
    seq->curPtr = savePtr;
    seq->lastStatus = saveStatus;
    seq->lastTicks = saveTicks;
}
