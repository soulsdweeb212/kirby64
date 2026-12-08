#include "common.h"

typedef struct { u8 p0[5]; u8 u5; u8 p1[2]; f32 u8, uC, u10, u14, u18, u1C; } Q;
typedef struct { u8 p[0x6C]; s32 u6C, u70; f32 u74, u78, u7C; } O;
void func_8000984C(O *);
void func_8000C3D8(O *);
Q *func_800097E0(O *, s32);
s32 func_8000E554(s32, O *, f32 *, f32 *, s32, s32, s32, s32, void *, s32 *);
void func_8000E818(s32, s32, s32, s32, f32 *, Q *);

#define ABSDIFF(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

f32 func_8000EC98(O *arg0, s32 *arg1, f32 arg2, s32 arg3, s32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
    s32 spC4;
    s32 spC0;
    s32 i;
    Q *v;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    s32 saved;
    s32 sp9C;
    s32 sp98;
    u8 sp8C[12];
    u8 sp80[12];

    spC0 = 0;
    sp9C = 0;
    sp98 = 0;
    spA4 = 0.0f;
    if ((arg1 == NULL || *arg1 == 0) && arg3 == 0)
    {
        func_8000984C(arg0);
        return 0;
    }
    spC4 = arg0->u6C;
    arg0->u6C = 0;
    if (arg1 != NULL && *arg1 != 0)
    {
        arg0->u70 = *arg1;
        arg0->u74 = -1.7014117e38f;
        arg0->u7C = arg2;
        func_8000C3D8(arg0);
        spC0 = arg0->u6C;
        arg0->u6C = 0;
    }
    for (i = 1; i < 11; i++)
    {
        if (i == 4)
        {
            continue;
        }
        spA8 = 0.0f;
        spAC = 0.0f;
        if (func_8000E554(0, arg0, &spB0, &spA8, spC0, arg3, i, arg4, sp80, &sp98) != 0)
        {
            continue;
        }
        func_8000E554(1, arg0, &spB4, &spAC, spC4, arg3, i, arg4, sp8C, &sp9C);
        if (spB0 == spB4 && spA8 == spAC)
        {
            continue;
        }
        v = func_800097E0(arg0, i & 0xFF);
        if (i == 1 || i == 2 || i == 3)
        {
            if (ABSDIFF(spB0, spB4) > ABSDIFF(spB0, spB4 + 6.2831855f))
            {
                spB4 += 6.2831855f;
            }
            if (ABSDIFF(spB0, spB4) > ABSDIFF(spB0, spB4 - 6.2831855f))
            {
                spB4 -= 6.2831855f;
            }
        }
        switch (arg4)
        {
        case 0:
            v->u10 = spB4;
            v->u14 = spB0;
            v->u5 = 2;
            v->u8 = 1.0f / arg5;
            v->uC = -arg0->u78;
            v->u1C = 0.0f;
            v->u18 = (v->u14 - v->u10) / arg5;
            break;
        case 1:
        case 2:
            v->u10 = spB4;
            v->u14 = spB0;
            v->u5 = 3;
            v->u8 = 1.0f / arg5;
            v->uC = -arg0->u78;
            v->u18 = spAC;
            v->u1C = spA8;
            if (arg4 == 2)
            {
                func_8000E818(i, arg6, arg7, arg8, &spA4, v);
            }
            break;
        }
    }
    saved = arg0->u6C;
    arg0->u6C = spC4;
    func_8000984C(arg0);
    arg0->u6C = spC0;
    func_8000984C(arg0);
    arg0->u6C = saved;
    arg0->u70 = 0;
    arg0->u74 = arg0->u78 + arg5;
    arg0->u7C = -arg0->u78;
    return spA4;
}
