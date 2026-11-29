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
extern M2C_UNK D_80048E38;
extern M2C_UNK D_80048FC0;
extern M2C_UNK D_80048FC4;
s32 func_80004ABC(s32 arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
  M2C_UNK sp1C;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x10)) = arg0;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x1C)) = arg2;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x14)) = 2;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x20)) = arg3;
  *((u16 *) (((s8 *) (&D_80048FC0)) + 0x18)) = arg1;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x1C)) = arg2;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x24)) = arg4;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x28)) = arg5;
  *((s32 *) (((s8 *) (&D_80048FC0)) + 0x2C)) = arg6;
  func_8002D2F0(&D_80048DE8, &D_80048FC4, 0);
  func_8002D500(&D_80048E38, &sp1C, 1);
  return *((s32 *) (((s8 *) (&D_80048FC0)) + 0x40));
}
