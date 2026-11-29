#include "common.h"

typedef struct 
{
  u32 ramarray[15];
  u32 pifstatus;
} OSPifRam;
typedef struct 
{
  u8 dummy;
  u8 txsize;
  u8 rxsize;
  u8 cmd;
  u16 button;
  s8 stick_x;
  s8 stick_y;
} __OSContReadFormat;
extern OSPifRam D_80098AB0;
extern u8 D_80098AF1;
void func_8002FE40(void)
{
  u8 *ptr;
  __OSContReadFormat readformat;
  int i;
  ptr = (u8 *) (&D_80098AB0.ramarray);
  for (i = 0; i < 15; i++)
  {
    D_80098AB0.ramarray[i] = 0;
  }

  D_80098AB0.pifstatus = 1;
  readformat.dummy = 0xFF;
  readformat.txsize = 1;
  readformat.rxsize = 4;
  readformat.cmd = 1;
  readformat.button = 0xFFFF;
  readformat.stick_x = -1;
  readformat.stick_y = -1;
  for (i = 0 ^ 0; i < D_80098AF1; i++)
  {
    *((__OSContReadFormat *) ptr) = readformat;
    ptr += sizeof(__OSContReadFormat);
  }

  *ptr = 0xFE;
}
