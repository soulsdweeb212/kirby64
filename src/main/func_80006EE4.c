#include "common.h"

typedef struct Task { u8 pad[0xC]; void (*fn)(void); } Task;
void func_80005430(void);
void func_80005530(void);
void func_8000597C(void);
void func_80005F10(void);
s32 func_800067E0(void);
void func_80007ADC(void *);
void func_8000BC34(void);
extern void *D_8004A388[];
extern s32 D_8004A450;

void func_80006E30(Task *arg0);

void func_80006EE4(Task *arg0) {
    func_80005430();
    func_80005530();
    arg0->fn();
    func_80005F10();
    func_80007ADC(D_8004A388[D_8004A450]);
    func_8000597C();
    if (func_800067E0() != 0) {
        func_8000BC34();
    }
}

typedef struct Msg2 { s32 type; s32 prio; u8 pad[0x18]; } Msg2;
void func_80000980(void *);
extern s32 D_80048C64;
extern s32 D_8004A3F0;


typedef struct OSMesgQueue_ { u8 pad[0x18]; } OSMesgQueue_;
typedef struct Msg7 { s32 type; s32 prio; u8 pad8[0xC]; void *fn; s32 pad18; s32 unk1C; OSMesgQueue_ *mq; } Msg7;
void func_80033AE0(OSMesgQueue_ *, void **, s32);
void func_8002D2F0(void *, Msg7 *, s32);
void func_8002D500(OSMesgQueue_ *, void **, s32);
void func_80000B64(void);
extern u8 D_80048CB8[];

