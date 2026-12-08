#include "common.h"

extern s32 D_8004A454[];
s32 func_80007694(s32 arg0) {
    if ((arg0 == 1 || arg0 == 2) && D_8004A454[arg0] == 0) {
        return 1;
    }
    return 0;
}

typedef struct ML { s32 id; void *start; u32 end; u32 cur; } ML;
void func_8002309C(const char *, ...);
extern char D_80040210[];

extern s32 D_8004A504;

typedef struct S3 { s32 a, b, c; } S3;
typedef struct Msg { s32 type; s32 prio; u8 pad[0x1C]; S3 s; } Msg;
extern S3 D_8004A518;
void func_80000980(Msg *);
