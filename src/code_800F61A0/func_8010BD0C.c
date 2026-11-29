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
M2C_UNK func_80104FB8(void *);
M2C_UNK func_80105218(void *);
s32 func_801078A0(void *, void *);
M2C_UNK func_8010924C(void *, void *);
extern char func_8012BB68;
s32 func_8010BD0C(void *arg0)
{
  *((s32 *) (((s8 *) (&func_8012BB68)) + 0x1DC)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x58)));
  func_80105218((&func_8012BB68) + 0x138);
  func_80104FB8(arg0);
  if (func_801078A0(arg0, (&func_8012BB68) + 0x138) != 0)
  {
    func_8010924C(arg0, (&func_8012BB68) + 0x138);
  }
  *((s32 *) (((s8 *) arg0) + 0x58)) = (s32) (*((s32 *) (((s8 *) (&func_8012BB68)) + 0x1D8)));
  return 0;
}
