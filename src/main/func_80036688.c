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
typedef struct { Inode inode; u8 bank; u8 map[256]; } InodeCache;
s32 func_80031D84(Pfs *, Inode *, u8, u8);
s32 func_80036688(Pfs *pfs, InodeCache *cache)
{
  s32 j;
  s32 n;
  s32 offset;
  InodeUnit tpage;
  Inode inode;
  u8 bank;
  s32 ret;

  for (j = 0; j < 256; j++)
  {
    cache->map[j] = 0;
  }
  cache->bank = 255;
  for (bank = 0; bank < pfs->numPages; bank++)
  {
    offset = (bank > 0) ? 1 : pfs->startPage;
    ret = func_80031D84(pfs, &inode, 0, bank);
    if (ret != 0 && ret != 3)
    {
      return ret;
    }
    for (j = offset; j < 128; j++)
    {
      tpage = inode.page[j];
      if (tpage.ipage >= pfs->startPage && tpage.b.bank != bank)
      {
        n = tpage.b.page / 4 + (tpage.b.bank % 8) * 32;
        cache->map[n] |= 1 << (bank % 8);
      }
    }
  }
  return 0;
}
