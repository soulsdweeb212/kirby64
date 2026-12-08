#include "common.h"

typedef struct
{
  s32 status;
  u8 pad4[0x5C];
  s32 startPage;
  u8 numPages;
} Pfs;
typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } InodeUnit;
typedef struct { InodeUnit page[128]; } Inode;
s32 func_80031CB0(Pfs *);
s32 func_80031D84(Pfs *, Inode *, u8, u8);
s32 func_80031270(Pfs *pfs, s32 *out)
{
  s32 j;
  s32 pages = 0;
  Inode inode;
  s32 ret;
  u8 bank;
  s32 offset;

  if (!(pfs->status & 1))
  {
    return 5;
  }
  if ((ret = func_80031CB0(pfs)) != 0)
  {
    return ret;
  }
  for (bank = 0; bank < pfs->numPages; bank++)
  {
    if ((ret = func_80031D84(pfs, &inode, 0, bank)) != 0)
    {
      return ret;
    }
    offset = (bank > 0) ? 1 : pfs->startPage;
    for (j = offset; j < 128; j++)
    {
      if (inode.page[j].ipage == 3)
      {
        pages++;
      }
    }
  }
  *out = pages << 8;
  return 0;
}
