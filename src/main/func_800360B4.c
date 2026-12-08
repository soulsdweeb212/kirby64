#include "common.h"

extern u8 D_8009A2A0[];
typedef struct { u16 type; u8 status; u8 errno; } ContStatus;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; } RequestFormat;
void func_800360B4(s32 channel, ContStatus *data)
{
  u8 *ptr = D_8009A2A0;
  RequestFormat format;
  s32 i;

  for (i = 0; i < channel; i++)
  {
    ptr++;
  }
  format = *(RequestFormat *)ptr;
  data->errno = (format.rxsize & 0xC0) >> 4;
  if (data->errno == 0)
  {
    data->type = (format.typel << 8) | format.typeh;
    data->status = format.status;
  }
}
