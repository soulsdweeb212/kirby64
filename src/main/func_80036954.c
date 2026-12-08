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
s32 func_80036954(Pfs *pfs, InodeUnit fpage, InodeCache *cache)
{
  s32 j;
  s32 n;
  s32 hit = 0;
  u8 bank;
  s32 offset;
  s32 ret;

  n = fpage.b.page / 4 + (fpage.b.bank % 8) * 32;
  for (bank = 0; bank < pfs->numPages; bank++)
  {
    offset = (bank > 0) ? 1 : pfs->startPage;
    if (bank == fpage.b.bank || (cache->map[n] & (1 << (bank % 8))))
    {
      if (bank != cache->bank)
      {
        ret = func_80031D84(pfs, &cache->inode, 0, bank);
        if (ret != 0 && ret != 3)
        {
          return ret;
        }
        cache->bank = bank;
      }
      for (j = offset; hit < 2 && j < 128; j++)
      {
        if (cache->inode.page[j].ipage == fpage.ipage)
        {
          hit++;
        }
      }
      if (hit >= 2)
      {
        return 2;
      }
    }
  }
  return hit;
}
