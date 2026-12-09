#include "common.h"

extern char D_8015C3E0[];
typedef struct
{
  u32 w0;
  u32 w1;
} G;

void func_80159ED8(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  u32 new_var4;
  new_var5 = 0;
  new_var4 = (u32) D_8015C3E0;
  new_var2 = new_var4;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_800208D4(void);
void func_80020C88(void);
void func_80007BA4(void *);
void func_80007380(void *);
extern s32 D_800D6B44;
extern u8 D_8012EB00[];
typedef struct { s32 pad[3]; void *unkC; } S_C410;
typedef struct { s32 pad[4]; s32 unk10; } S_C42C;
extern S_C410 D_8015C410;
extern S_C42C D_8015C42C;
extern u8 D_8018EE60[];
extern s16 D_803B6900[];
extern s16 D_803DA800[];


void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_8015C720;
void func_800B4924(void);
void func_80159D70(void);


extern f32 D_800E41D0[];
extern f32 D_800E4C50[];
extern f32 D_800EA6E0[];
extern f32 D_8015C674;

