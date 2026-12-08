#include "common.h"

typedef struct { s32 pad[6]; } MQ;
typedef struct { s32 pad[8]; } Tmr;
extern s32 D_8003FB80;
extern u8 D_80098AB0[];
extern u8 D_80098AF0;
extern u8 D_80098AF1;
extern MQ D_80098B18;
extern void *D_80098B30;
u64 func_80034610(void);
void func_80033AE0(MQ *, void **, s32);
s32 func_80037850(Tmr *, u64, u64, MQ *, void *);
s32 func_8002D500(MQ *, void **, s32);
void func_8002F710(u8);
s32 func_800304E0(s32, void *);
void func_8002F640(u8 *, void *);
void func_8002F410(void);

s32 func_8002F4D0(MQ *mq, u8 *bitpattern, void *data) {
    void *dummy;
    s32 ret = 0;
    u64 t;
    Tmr mytimer;
    MQ timerMesgQueue;

    if (D_8003FB80) {
        return 0;
    }
    D_8003FB80 = 1;
    t = func_80034610();
    if (t < 0x165A0BC) {
        func_80033AE0(&timerMesgQueue, &dummy, 1);
        func_80037850(&mytimer, 0x165A0BC - t, 0, &timerMesgQueue, &dummy);
        func_8002D500(&timerMesgQueue, &dummy, 1);
    }
    D_80098AF1 = 4;
    func_8002F710(0);
    ret = func_800304E0(1, D_80098AB0);
    func_8002D500(mq, &dummy, 1);
    ret = func_800304E0(0, D_80098AB0);
    func_8002D500(mq, &dummy, 1);
    func_8002F640(bitpattern, data);
    D_80098AF0 = 0;
    func_8002F410();
    func_80033AE0(&D_80098B18, &D_80098B30, 1);
    return ret;
}
