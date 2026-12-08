#include "common.h"

typedef struct Msg2 { s32 type; s32 prio; u8 pad[0x1C]; } Msg2;
void func_80000980(void *);
extern s32 D_80048C64;
extern s32 D_8004A3F0;

s32 func_800067E0(void);

typedef struct OSMesgQueue_ { u8 pad[0x18]; } OSMesgQueue_;
typedef struct Msg7 { s32 type; s32 prio; u8 pad8[0xC]; void *fn; s32 pad18; s32 unk1C; OSMesgQueue_ *mq; } Msg7;
void func_80033AE0(OSMesgQueue_ *, void **, s32);
void func_8002D2F0(void *, Msg7 *, s32);
void func_8002D500(OSMesgQueue_ *, void **, s32);
void func_80000B64(void);
extern u8 D_80048CB8[];

void func_80006740(void) {
    Msg7 m;
    void *msg;
    OSMesgQueue_ mq;
    m.type = 7;
    m.prio = 0x32;
    func_80033AE0(&mq, &msg, 1);
    m.fn = func_80000B64;
    m.unk1C = 1;
    m.mq = &mq;
    func_8002D2F0(D_80048CB8, &m, 0);
    func_8002D500(&mq, NULL, 1);
}
