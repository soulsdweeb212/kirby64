#include "common.h"

typedef struct GObj {
    u32 unk0;
    struct GObj *next;
    struct GObj *prev;
    u8 link;
    u8 dlLink;
    u8 padE[2];
    u32 prio;
    u8 pad14[0xC];
    struct GObj *dlNext;
    struct GObj *dlPrev;
    u32 dlPrio;
} GObj;

extern GObj *D_8004A680[];
extern GObj *D_8004A708[];

void func_800086EC(GObj *obj);

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x30];
} Msg38;

void func_80000980(Msg38 *);
void func_80007998(s32);
void func_800079E4(s32);
void func_800079FC(s32);
void func_80007A74(Msg38 *);
extern s32 D_8004A504;
extern s32 D_8004A510;

void func_80007B38(s32 arg0, s32 arg1, s32 arg2);

typedef struct {
    u8 pad[0x38];
    u64 stackEnd;
} ThreadStack;

typedef struct {
    u8 pad[0x1B8];
    ThreadStack *stack;
} ThreadInfo;

typedef struct {
    u8 pad[0x18];
    s32 *id;
    ThreadInfo *thread;
} GObjThread;

void func_8002309C(const char *, ...);
void func_8002D2F0(void *, s32, s32);
void func_8002D440(s32);
extern char D_80040670[];
extern GObjThread *D_8004A7D0;
extern u8 D_8004A7E0[];

void func_8000B6BC(s32 n) {
    if (D_8004A7D0->thread->stack->stackEnd != 0xFEDCBA98) {
        func_8002309C(D_80040670, *D_8004A7D0->id);
    }
    while (n != 0) {
        func_8002D2F0(D_8004A7E0, 1, 0);
        func_8002D440(0);
        n--;
    }
}

