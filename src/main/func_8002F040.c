#include "common.h"

typedef struct 
{
  s32 status;
  s32 queue;
  s32 channel;
} Pfs8002F040;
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
} RamFmt8002F040;
typedef struct 
{
  u8 ram[0x3C];
  s32 pifstatus;
} MotorBuf8002F040;
extern MotorBuf8002F040 D_80098990[];
extern u8 D_80098AF0;
extern void func_8002D500(s32, s32, s32);
extern void func_8002F460(void);
extern void func_8002F4A4(void);
extern void func_800304E0(s32, void *);
s32 func_8002F040(Pfs8002F040 *pfs, s32 flag)
{
  s32 i;
  s32 ret;
  u8 *ptr = (u8 *) (&D_80098990[pfs->channel]);
  if (!(pfs->status & 8))
  {
    return 5;
  }
  func_8002F460();
  D_80098990[pfs->channel].pifstatus = 1;
  ptr += pfs->channel;
  for (i = 0; i < 32; i++)
  {
    ((RamFmt8002F040 *) ptr)->data[i] = flag;
  }

  D_80098AF0 = (int) 0xFE;
  func_800304E0(1, &D_80098990[pfs->channel]);
  func_8002D500(pfs->queue, 0, 1);
  func_800304E0(0, &D_80098990[pfs->channel]);
  func_8002D500(pfs->queue, 0, 1);
  ret = ((RamFmt8002F040 *) ptr)->rxsize & 0xC0;
  if (!ret)
  {
    if (!flag)
    {
      if (((RamFmt8002F040 *) ptr)->datacrc != 0)
      {
        ret = 4;
      }
    }
    else
      if (((RamFmt8002F040 *) ptr)->datacrc != 0xEB)
    {
      ret = 4;
    }
  }
  func_8002F4A4();
  return ret;
}
