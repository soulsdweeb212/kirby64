#include "common.h"

typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; } RequestFormat;
typedef struct { u32 ramarray[15]; u32 status; } PifRam;
extern u8 D_80098AF0;
extern PifRam D_8009A2A0;
void func_80035FF0(s32 channel, u8 cmd)
{
  u8 *ptr = (u8 *)&D_8009A2A0;
  RequestFormat format;
  s32 i;

  D_80098AF0 = 0xFE;
  D_8009A2A0.status = 1;
  format.txsize = 1;
  format.rxsize = 3;
  format.cmd = cmd;
  format.typeh = 0xFF;
  format.typel = 0xFF;
  format.status = 0xFF;
  for (i = 0; i < channel; i++)
  {
    *ptr++ = 0;
  }
  *(RequestFormat *)ptr = format;
  ptr += sizeof(RequestFormat);
  *ptr = 0xFE;
}
