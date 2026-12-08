#include "common.h"

typedef struct 
{
  u32 ramarray[15];
  u32 pifstatus;
} PifRam37320;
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
} RamRead37320;
extern s32 D_8003FE10;
extern u8 D_80098AF0;
extern PifRam37320 D_8009A2A0;
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_800304E0(s32, void *);
s32 func_8002D500(void *, void *, s32);
u8 func_80037550(u16);
u8 func_80037620(u8 *);
s32 func_80035F20(void *, s32);
void func_80034D00(void *, void *, s32);
s32 func_80037320(void *mq, s32 channel, u16 address, u8 *buffer)
{
  s32 ret;
  s32 i;
  u8 *ptr;
  s32 retry;
  retry = 2;
  func_8002F460();
  do
  {
    ptr = (u8 *) (&D_8009A2A0);
    if ((D_80098AF0 != 2) || (D_8003FE10 != channel))
    {
      D_80098AF0 = 2;
      D_8003FE10 = channel;
      for (i = 0; i < channel; i++) { *ptr++ = 0; }
      D_8009A2A0.pifstatus = 1;
      ((RamRead37320 *) ptr)->dummy = 0xFF;
      ((RamRead37320 *) ptr)->txsize = 3;
      ((RamRead37320 *) ptr)->rxsize = 0x21;
      ((RamRead37320 *) ptr)->cmd = 2;
      ((RamRead37320 *) ptr)->datacrc = 0xFF;
      ptr[sizeof(RamRead37320)] = 0xFE;
    }
    else
    {
      ptr += channel;
    }
    ((RamRead37320 *) ptr)->addrh = address >> 3;
    ((RamRead37320 *) ptr)->addrl = (u8) ((address << 5) | func_80037550(address));
    func_800304E0(1, &D_8009A2A0);
    func_8002D500(mq, NULL, 1);
    func_800304E0(0, &D_8009A2A0);
    func_8002D500(mq, NULL, 1);
    ret = (((RamRead37320 *) ptr)->rxsize & 0xC0) >> 4;
    if (ret == 0)
    {
      if (((RamRead37320 *) ptr)->datacrc != func_80037620(((RamRead37320 *) ptr)->data))
      {
        ret = func_80035F20(mq, channel);
        if (ret != 0)
        {
          goto end;
        }
        ret = 4;
      }
      else
      {
        func_80034D00(((RamRead37320 *) ptr)->data, buffer, 0x20);
      }
    }
    else
    {
      ret = 1;
    }
  }
  while ((ret == 4) && ((retry--) >= 0));
end:
  func_8002F4A4();
  return ret;
}
