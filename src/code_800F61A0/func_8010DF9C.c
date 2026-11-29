#include "common.h"

typedef struct 
{
  u32 f : 1;
  u32 rest : 31;
} BF;
typedef struct 
{
  BF b;
  u8 pad[0x3C];
  s32 n;
} C2;
extern C2 D_8012BD00;
typedef struct 
{
  u8 pad0[2];
  u8 flags;
  u8 pad3;
  s32 val;
  u8 pad8[0xB0];
} It;
typedef struct 
{
  s32 a;
  s32 b;
} Lc;
extern s32 D_80129410;
extern s32 *D_8012BD48;
extern u32 D_8012D940;
extern It D_8012D948[];
void func_8010DDA4(s32, s32);
s32 func_8010DF9C(s32 arg0)
{
  u32 i;
  It *p;
  Lc l;
  l.b = 0;
  if (1)
  {
    l.a = D_80129410;
    D_8012BD48 = &l.a;
    func_8010DDA4(arg0, 0x14);
    p = D_8012D948;
    for (i = 0; i < D_8012D940; i++, p++)
    {
      if (!(p->flags & 1))
      {
        l.a = p->val;
        func_8010DDA4(arg0, i);
      }
    }

  }
  return l.b;
}

typedef struct 
{
  void *a;
  u8 p1[0x58];
  void *b;
  u8 p2[0x58];
  void *c;
  u8 p3[0x58];
  void *d;
  u8 p4[0x58];
} Node;
extern void *D_8012BD4C;
extern void *D_8012BD50;
extern void *D_8012BDAC;
extern void *D_8012BE08;
extern Node D_8012BE64[];
extern Node D_8012BEC0;
extern Node D_8012BF1C;
extern Node D_8012BF78;
extern Node D_8012BFD4;
extern Node D_8012C9E4;
void func_8010DCDC(void);
