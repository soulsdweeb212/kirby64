#include "common.h"

typedef struct 
{
  u32 game_code;
  u16 company_code;
  u16 start_page;
  u8 status;
  u8 reserved;
  u16 data_sum;
  u8 ext_name[4];
  u8 game_name[16];
} Dir;
typedef struct 
{
  s32 status;
  s32 queue;
  s32 channel;
  u8 pad[0x44];
  s32 dir_size;
  u8 p54[8];
  s32 dir_table;
} Pfs;
s32 func_80031CB0(Pfs *);
s32 func_80037320(s32, s32, u16, u8 *);
s32 func_800320D0(Pfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no)
{
  s32 j;
  s32 ret;
  Dir dir;
  s32 k;
  s32 diff;
  if (!(pfs->status & 1))
  {
    return 5;
  }
  if ((ret = func_80031CB0(pfs)) != 0)
  {
    return ret;
  }
  for (j = 0; j < pfs->dir_size; j++)
  {
    if ((ret = func_80037320(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&dir)) != 0)
    {
      return ret;
    }
    if (dir.company_code == company_code && dir.game_code == game_code)
    {
      diff = 0;
      if (game_name != NULL)
      {
        for (k = 0; k < 16; k++)
        {
          if (dir.game_name[k] != game_name[k])
          {
            diff = 1;
            break;
          }
        }
      }
      if (ext_name != NULL && diff == 0)
      {
        for (k = 0; k < 4; k++)
        {
          if (dir.ext_name[k] != ext_name[k])
          {
            diff = 1;
            break;
          }
        }
      }
      if (diff == 0)
      {
        *file_no = j;
        return ret;
      }
    }
  }
  *file_no = -1;
  return 5;
}
