#include "common.h"

typedef struct 
{
  u16 button;
  u16 press;
  u16 release;
  u8 pad6[3];
  s8 y;
} ContData;
typedef struct 
{
  u8 pad[0x100];
  u16 cmds[1];
} DemoData;
extern ContData D_80048F20;
extern s32 D_800BE4F8;
extern s32 D_800D6F38;
extern DemoData *D_800ED4E0;
extern s32 D_800ED4EC;
extern s32 D_800ED4F4;
void func_800BBDC4(void)
{
  int new_var;
  u16 cmd;
  u16 a;
  u16 b;
  u16 c;
  D_80048F20.release = 0;
  new_var = D_800ED4EC < 0;
  D_80048F20.press = 0;
  D_80048F20.button = 0;
  if (new_var)
  {
    D_800BE4F8 = 2;
    D_800D6F38 = 0;
    return;
 } if ((--D_800ED4F4) <= 0) { cmd = D_800ED4E0->cmds[D_800ED4EC++];
    if (cmd & 0xE000)
    {
      D_800ED4EC++;
      if (!D_800ED4E0->cmds)
      {
      }
    }
    if (cmd & 0x1C00)
    {
      D_800ED4EC++;
    }
    if (cmd & 0x380)
    {
      D_800ED4EC++;
    }
    cmd = D_800ED4E0->cmds[D_800ED4EC];
    if (cmd == 0xFFFF)
    {
      D_800ED4EC = -1;
      return;
    }
    D_800ED4F4 = cmd & 0x7F;
  }
  cmd = D_800ED4E0->cmds[D_800ED4EC];
  b = (c = 0);
  a = 0;
  if (cmd & 0x8000)
  {
    a = D_800ED4E0->cmds[D_800ED4EC + 1];
  }
  if (cmd & 0x4000)
  {
    b = D_800ED4E0->cmds[D_800ED4EC + 1];
  }
  if (cmd & 0x2000)
  {
    c = D_800ED4E0->cmds[D_800ED4EC + 1];
  }
  if (cmd & 0x1000)
  {
    a = D_800ED4E0->cmds[D_800ED4EC + 2];
  }
  if (cmd & 0x800)
  {
    b = D_800ED4E0->cmds[D_800ED4EC + 2];
  }
  if (cmd & 0x400)
  {
    c = D_800ED4E0->cmds[D_800ED4EC + 2];
  }
  if (cmd & 0x200)
  {
    a = D_800ED4E0->cmds[D_800ED4EC + 3];
  }
  if (cmd & 0x100)
  {
    b = D_800ED4E0->cmds[D_800ED4EC + 3];
  }
  if (cmd & 0x80)
  {
    c = D_800ED4E0->cmds[D_800ED4EC + 3];
  }
  D_80048F20.button = a;
  D_80048F20.press = b;
  D_80048F20.release = c;
  if (a & 0x80)
  {
    D_80048F20.y = 0x40;
  }
  if (a & 0x40)
  {
    D_80048F20.y = -0x40;
  }
}
