#include "common.h"

void func_800A4414(u8);
extern s32 D_800BE5C0;
s32 func_800A428C(s32 arg0, u8 *str, s32 len)
{
  u8 c;
  u8 *p;
  u8 *q;
  s32 i;
  u8 buf[0x80];
  int new_var;
  p = buf;
  for (i = 0; i < len; i++)
  {
    c = *(str++);
    if (c != '\t')
    {
      if (c != (new_var = '\n'))
      {
        D_800BE5C0++;
        *(p++) = c;
      }
      else
      {
        *(p++) = '\n';
        D_800BE5C0 = 0;
      }
    }
    else
    {
      do
      {
        *(p++) = ' ';
        D_800BE5C0++;
      }
      while (D_800BE5C0 % 8);
    }
    if ((c == '\n') || ((p - buf) > 100))
    {
      func_800A4414((p - buf) - 1);
      for (q = buf; q != p;)
      {
        func_800A4414(*(q++));
      }

      p = buf;
    }
  }

  if (p != buf)
  {
    func_800A4414((p - buf) - 1);
    for (q = buf; q != p;)
    {
      func_800A4414(*(q++));
    }

  }
  return 1;
}
