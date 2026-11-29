#include "common.h"

typedef struct 
{
  s32 p0;
  s32 p4;
  s32 cnt;
  s32 start;
  s32 max;
  s32 *buf;
} MQ;
extern MQ *D_8009A120;
extern s32 D_8009A124;
extern s32 D_8003FB58;
s32 func_8002E6D4(MQ *);
void func_8002E68C(s32 *, s32);
void func_8002EF84(void)
{
  MQ *q = D_8009A120;
  if (q != 0)
  {
    s32 cnt = q->cnt;
    s32 max = q->max;
    if (cnt < max)
    {
      q->buf[0, (q->start + cnt) % max] = D_8009A124;
      q->cnt = q->cnt + 1;
      if ((*((s32 *) q->p0)) != 0)
      {
        func_8002E68C(&D_8003FB58, func_8002E6D4(q));
      }
    }
  }
}

typedef struct 
{
  u8 p[0x10];
  s32 f10;
} Dev;
extern Dev *D_8009A1D4;
extern u32 D_8003FBA0;
void func_8002EF84(void);
void func_8002EED0(void);
s64 func_8002DF34(s64 a, s64 b);
s64 func_8002DE98(s64 a, s64 b);
