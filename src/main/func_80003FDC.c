#include "common.h"

typedef struct 
{
  u16 type;
  u8 status;
  u8 err;
} ContStatus;
typedef struct 
{
  u16 button;
  s8 stick_x;
  s8 stick_y;
  u8 err;
} ContPad;
typedef struct 
{
  u16 button;
  u16 pressed;
  u16 pressedAcc;
  u16 repeat;
  u16 repeatAcc;
  u16 released;
  u16 releasedAcc;
  s8 stick_x;
  s8 stick_y;
  s32 repeatDelay;
  s32 repeatRate;
  s32 repeatTimer;
  u8 err;
  u8 status;
  u8 q[2];
} Controller;
typedef struct 
{
  u8 p[0x68];
} C;
extern s32 D_80048DA0[6];
extern ContStatus D_80048E70[4];
extern ContPad D_80048E80[4];
extern Controller D_80048EA0[4];
extern C D_800490F0[];
extern s32 D_80048F48;
void func_8002FD30(void *);
s32 func_8002D500(void *, s32, s32);
void func_8002FDB4(void *);
void func_8002F2B4(void *, void *, s32);
void func_80003FDC(void)
{
  s32 i;
  u16 cur;
  s32 diff;
  func_8002FD30(D_80048DA0);
  func_8002D500(D_80048DA0, 0, 1);
  func_8002FDB4(D_80048E80);
  for (i = 0; i < 4; i++)
  {
    if (((D_80048E80[i].err == 0) && (D_80048E70[i].status & 1)) && (D_80048EA0[i].err != 0))
    {
      func_8002F2B4(D_80048DA0, &D_800490F0[i], i);
    }
    D_80048EA0[i].err = D_80048E80[i].err;
    if (D_80048EA0[i].err == 0)
    {
      cur = D_80048E80[i].button;
      diff = D_80048EA0[i].button;
      diff = cur ^ diff;
      D_80048EA0[i].pressed = D_80048E80[i].button & diff;
      D_80048EA0[i].released = D_80048EA0[i].button & diff;
      if (diff != 0)
      {
        D_80048EA0[i].repeat = D_80048EA0[i].pressed;
        D_80048EA0[i].repeatTimer = D_80048EA0[i].repeatDelay;
      }
      else
        if ((--D_80048EA0[i].repeatTimer) > 0)
      {
        D_80048EA0[i].repeat = 0;
      }
      else
      {
        D_80048EA0[i].repeat = cur;
        D_80048EA0[i].repeatTimer = D_80048EA0[i].repeatRate;
      }
      D_80048EA0[i].button = cur;
      D_80048EA0[i].stick_x = D_80048E80[i].stick_x;
      D_80048EA0[i].stick_y = D_80048E80[i].stick_y;
      D_80048EA0[i].pressedAcc |= D_80048EA0[i].pressed;
      D_80048EA0[i].releasedAcc |= D_80048EA0[i].released;
      D_80048EA0[i].repeatAcc |= D_80048EA0[i].repeat;
    }
  }

  D_80048F48 = 1;
}
