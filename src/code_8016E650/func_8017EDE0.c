#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_801895A8[];
extern char D_80189868[];

void func_8017F570(G **a);

void func_80180284(G **a);

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern void *D_800DF150[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_8017EE4C(void);

void func_8017EDE0(s32 a)
{
  D_800E98E0[*D_8004A7C4] = 10;
  func_8000B6BC(10);
  D_800DF150[*D_8004A7C4] = func_8017EE4C;
  func_800AFA14();
}

typedef struct { s32 pad[3]; void *unkC; } S95D8;
typedef struct { s32 pad[4]; s32 unk10; } S95F4;
extern s32 D_800D6B68;
extern char D_8012EB00[];
extern S95D8 D_801895D8;
extern S95F4 D_801895F4;
extern char D_8018EE60[];
extern s16 D_803B6900[];
extern s16 D_803D6900[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

