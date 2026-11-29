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

void func_80159EFC(void) {
    s32 i;

    func_800208D4();
    D_800D6B44 = 0x99999999;
    func_80020C88();
    D_8015C410.unkC = D_8012EB00 - 0x1900;
    func_80007BA4(&D_8015C410);
    D_8015C42C.unk10 = (u8 *)D_803B6900 - D_8018EE60;
    for (i = 0; i < 320 * 240; i++) {
        D_803B6900[i] = 1;
        D_803DA800[i] = 1;
    }
    func_80007380(&D_8015C42C);
}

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

void func_80159CB8(s32 arg0)
{
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = func_80159D70;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9864(0x300B6, 0x1869F, 0x10);
    func_800AA154(0x300AE);
    D_8015C720 = 1;
    func_800AA018(0x300AD);
    func_800AFA14();
}

extern f32 D_800E41D0[];
extern f32 D_800E4C50[];
extern f32 D_800EA6E0[];
extern f32 D_8015C674;

void func_80159C40(s32 arg0) {
    D_800E41D0[*D_8004A7C4] += D_800EA6E0[*D_8004A7C4];
    if (D_800E4C50[*D_8004A7C4] >= D_8015C674) {
        D_800E4C50[*D_8004A7C4] -= D_8015C674;
    }
}
