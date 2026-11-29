#include "common.h"

typedef struct N
{
  s32 p;
  struct N *next;
} N;
extern N *D_8004A578[32];
extern N *D_8004A5F8[32];
typedef s32 (*CB)(N *, s32);
void func_8000B448(CB cb, s32 arg);
s32 func_8000B57C(CB cb, s32 arg, s32 mode)
{
  N **p;
  N *n;
  N *nx;
  s32 r;
  s32 ret;
  ret = 0;
 p = D_8004A578; do {
    n = *p;
    if (n != 0)
    {
      do
      {
        nx = n->next;
        r = cb(n, arg);
        if (r != 0)
        {
          ret = r;
          if (mode == 1)
          {
            return r;
          }
        }
        n = nx;
      }
      while (nx != 0);
    }
    p++;
  }
  while (p != D_8004A5F8);
  return ret;
}
