#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_8002D2F0(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK func_8002D500(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_80048DE8;
extern M2C_UNK D_80048E58;
extern M2C_UNK D_800490D0;
extern M2C_UNK D_800490D4;
unsigned int func_80004C5C(u8 arg0, u8 arg1, s32 arg2, s32 arg3)
{
  M2C_UNK sp1C;
  *((s32 *) (((s8 *) (&D_800490D0)) + 0x18)) = arg3;
  *((u8 *) (((s8 *) (&D_800490D0)) + 0x10)) = arg0;
  *((u8 *) (((s8 *) (&D_800490D0)) + 0x11)) = arg1;
  *((s32 *) (((s8 *) (&D_800490D0)) + 0x14)) = arg2;
  func_8002D2F0(&D_80048DE8, &D_800490D4, 1);
  func_8002D500(&D_80048E58, &sp1C, 1);
  return *((s32 *) (((s8 *) (&D_800490D0)) + 0x1C));
}
