#include "common.h"

typedef struct 
{
  u32 ramarray[15];
  u32 pifstatus;
} PifRam370D0;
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
} RamRead370D0;
extern s32 D_8003FE10;
extern u8 D_80098AF0;
extern PifRam370D0 D_8009A2A0;
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_800304E0(s32, void *);
s32 func_8002D500(void *, void *, s32);
u8 func_80037550(u16);
u8 func_80037620(u8 *);
s32 func_80035F20(void *, s32);
void func_80034D00(void *, void *, s32);
s32 func_800370D0(void *mq, s32 channel, u16 address, u8 *buffer, s32 force)
{
  s32 ret;
  s32 i;
  u8 *ptr;
  s32 retry;
  u8 crc;
  retry = 2;
  if ((force != 1) && (address < 7) && (address != 0)) return 0;
  func_8002F460();
  do
  {
    ptr = (u8 *) (&D_8009A2A0);
    if ((D_80098AF0 != 3) || (D_8003FE10 != channel))
    {
      D_80098AF0 = 3;
      D_8003FE10 = channel;
      for (i = 0; i < channel; i++) { *ptr++ = 0; }
      D_8009A2A0.pifstatus = 1;
      ((RamRead370D0 *) ptr)->dummy = 0xFF;
      ((RamRead370D0 *) ptr)->txsize = 0x23;
      ((RamRead370D0 *) ptr)->rxsize = 1;
      ((RamRead370D0 *) ptr)->cmd = 3;
      ((RamRead370D0 *) ptr)->datacrc = 0xFF;
      ptr[sizeof(RamRead370D0)] = 0xFE;
    }
    else
    {
      ptr += channel;
    }
    ((RamRead370D0 *) ptr)->addrh = address >> 3;
    ((RamRead370D0 *) ptr)->addrl = (u8) ((address << 5) | func_80037550(address));
    func_80034D00(buffer, ((RamRead370D0 *) ptr)->data, 0x20);
    func_800304E0(1, &D_8009A2A0);
    crc = func_80037620(buffer);
    func_8002D500(mq, NULL, 1);
    func_800304E0(0, &D_8009A2A0);
    func_8002D500(mq, NULL, 1);
    ret = (((RamRead370D0 *) ptr)->rxsize & 0xC0) >> 4;
    if (ret == 0) {
      if (crc != ((RamRead370D0 *) ptr)->datacrc)
      {
        ret = func_80035F20(mq, channel);
        if (ret != 0) break;
        ret = 4;
      }
    }
    else
    {
      ret = 1;
    }
  }
  while ((ret == 4) && ((retry--) >= 0));
  func_8002F4A4();
  return ret;
}
