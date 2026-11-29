#include "common.h"

typedef struct 
{
  u8 dummy;
  u8 txsize;
  u8 rxsize;
  u8 cmd;
  u8 addrh;
  u8 addrl;
  u8 data[32];
  u8 datacrc;
} RamReadFormat8002F1A8;
u8 func_80037550(u16 addr);
void func_8002F1A8(s32 channel, u8 *buf)
{
  u8 *ptr = buf;
  RamReadFormat8002F1A8 req;
  s32 i;
  req.dummy = 0xFF;
  req.txsize = 0x23;
  req.rxsize = 1;
  req.cmd = 3;
  req.addrh = 0x600 >> 3;
  req.addrl = (u8) (func_80037550(0x600) | (0x600 << 5));
  if ((channel != 0) ^ 0)
  {
    for (i = 0; i < channel; i++)
    {
      *(ptr++) = 0;
    }

  }
  *((RamReadFormat8002F1A8 *) ptr) = req;
  ptr += sizeof(RamReadFormat8002F1A8);
  *ptr = 0xFE;
}
