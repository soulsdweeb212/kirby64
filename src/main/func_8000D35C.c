#include "common.h"

typedef struct AObj {
    /* 0x00 */ struct AObj *next;
    /* 0x04 */ u8 paramID;
    /* 0x05 */ u8 kind;
    /* 0x06 */ u8 pad6[2];
    /* 0x08 */ f32 Rduration;
    /* 0x0C */ f32 timer;
    /* 0x10 */ f32 startVal;
    /* 0x14 */ f32 goalVal;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 goalSpeed;
} AObj;

typedef union AnimCmd {
    u32 w;
    f32 f;
    union AnimCmd *ptr;
} AnimCmd;

typedef struct MObj {
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ u32 unk54;
    /* 0x58 */ u8 pad58[0x70 - 0x58];
    /* 0x70 */ u32 unk70;
    /* 0x74 */ u32 unk74;
    /* 0x78 */ u32 unk78;
    /* 0x7C */ u32 unk7C;
    /* 0x80 */ u8 pad80[0x90 - 0x80];
    /* 0x90 */ AObj *aobj;
    /* 0x94 */ AnimCmd *animList;
    /* 0x98 */ f32 timeRemaining;
    /* 0x9C */ f32 animSpeed;
    /* 0xA0 */ f32 timeElapsed;
} MObj;

extern AObj *func_800098AC(MObj *mobj, u8 param);

#define ANIMATION_DISABLED (-3.4028234e38f)
#define ANIMATION_CHANGED (-3.4028234e38f / 2)
#define ANIMATION_FINISHED (-3.4028234e38f / 3)

void func_8000D35C(MObj *mobj) {
    AObj *aobjArray[10];
    AObj *extraAobjArray[5];
    AObj *aobj;
    s32 i;
    u32 cmd;
    u32 bitMask;
    f32 duration;

    if (mobj->timeRemaining == ANIMATION_DISABLED) {
        return;
    }

    if (mobj->timeRemaining == ANIMATION_CHANGED) {
        mobj->timeRemaining = -mobj->timeElapsed;
    } else {
        mobj->timeRemaining -= mobj->animSpeed;
        mobj->timeElapsed += mobj->animSpeed;

        if (mobj->timeRemaining > 0.0f) {
            return;
        }
    }

    for (i = 0; i < 10; i++) {
        aobjArray[i] = NULL;
    }

    for (i = 0; i < 5; i++) {
        extraAobjArray[i] = NULL;
    }

    aobj = mobj->aobj;
    while (aobj != NULL) {
        if (aobj->paramID >= 13 && aobj->paramID <= 22) {
            aobjArray[aobj->paramID - 13] = aobj;
        }

        if (aobj->paramID >= 37 && aobj->paramID <= 41) {
            extraAobjArray[aobj->paramID - 37] = aobj;
        }

        aobj = aobj->next;
    }

    do {
        if (mobj->animList == NULL) {
            aobj = mobj->aobj;
            while (aobj != NULL) {
                if (aobj->kind != 0) {
                    aobj->timer += mobj->animSpeed + mobj->timeRemaining;
                }
                aobj = aobj->next;
            }
            mobj->timeElapsed = mobj->timeRemaining;
            mobj->timeRemaining = ANIMATION_FINISHED;
            return;
        }

        cmd = mobj->animList->w >> 25;
        switch (cmd) {
            case 8:
            case 9:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }
                        aobjArray[i]->startVal = aobjArray[i]->goalVal;
                        aobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;
                        aobjArray[i]->speed = aobjArray[i]->goalSpeed;
                        aobjArray[i]->goalSpeed = 0.0f;
                        aobjArray[i]->kind = 3;

                        if (duration != 0.0f) {
                            aobjArray[i]->Rduration = 1.0f / duration;
                        }
                        aobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                    }
                    bitMask >>= 1;
                }

                if (cmd == 8) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 3:
            case 4:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }

                        aobjArray[i]->startVal = aobjArray[i]->goalVal;
                        aobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;
                        aobjArray[i]->kind = 2;
                        if (duration != 0.0f) {
                            aobjArray[i]->speed = (aobjArray[i]->goalVal - aobjArray[i]->startVal) / duration;
                        }
                        aobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                        aobjArray[i]->goalSpeed = 0.0f;
                    }
                    bitMask >>= 1;
                }

                if (cmd == 3) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 5:
            case 6:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }
                        aobjArray[i]->startVal = aobjArray[i]->goalVal;
                        aobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;
                        aobjArray[i]->speed = aobjArray[i]->goalSpeed;
                        aobjArray[i]->goalSpeed = mobj->animList->f;
                        mobj->animList++;

                        aobjArray[i]->kind = 3;
                        if (duration != 0.0f) {
                            aobjArray[i]->Rduration = 1.0f / duration;
                        }
                        aobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                    }
                    bitMask >>= 1;
                }

                if (cmd == 5) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 7:
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }
                        aobjArray[i]->goalSpeed = mobj->animList->f;
                        mobj->animList++;
                    }
                    bitMask >>= 1;
                }
                break;
            case 2:
                mobj->timeRemaining += (f32) (mobj->animList->w & 0x7FFF);
                mobj->animList++;
                break;
            case 10:
            case 11:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }
                        aobjArray[i]->startVal = aobjArray[i]->goalVal;
                        aobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;

                        aobjArray[i]->kind = 1;
                        aobjArray[i]->Rduration = duration;
                        aobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                        aobjArray[i]->goalSpeed = 0.0f;
                    }
                    bitMask >>= 1;
                }

                if (cmd == 10) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 14:
                mobj->animList++;
                mobj->animList = mobj->animList->ptr;
                mobj->timeElapsed = -mobj->timeRemaining;
                break;
            case 1:
                mobj->animList++;
                mobj->animList = mobj->animList->ptr;
                break;
            case 12:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 10; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (aobjArray[i] == NULL) {
                            aobjArray[i] = func_800098AC(mobj, i + 13);
                        }
                        aobjArray[i]->timer += duration;
                    }
                    bitMask >>= 1;
                }
                break;
            case 0:
                aobj = mobj->aobj;
                while (aobj != NULL) {
                    if (aobj->kind != 0) {
                        aobj->timer += mobj->animSpeed + mobj->timeRemaining;
                    }
                    aobj = aobj->next;
                }

                mobj->timeElapsed = mobj->timeRemaining;
                mobj->timeRemaining = ANIMATION_FINISHED;
                return;
            case 0x12:
            case 0x13:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 5; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (extraAobjArray[i] == NULL) {
                            extraAobjArray[i] = func_800098AC(mobj, i + 37);
                        }
                        extraAobjArray[i]->startVal = extraAobjArray[i]->goalVal;
                        extraAobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;

                        extraAobjArray[i]->kind = 1;
                        extraAobjArray[i]->Rduration = duration;
                        extraAobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                    }
                    bitMask >>= 1;
                }
                if (cmd == 0x12) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 0x14:
            case 0x15:
                duration = (f32) (mobj->animList->w & 0x7FFF);
                bitMask = (mobj->animList++->w << 7) >> 22;

                for (i = 0; i < 5; i++) {
                    if (bitMask == 0) {
                        break;
                    }

                    if (bitMask & 1) {
                        if (extraAobjArray[i] == NULL) {
                            extraAobjArray[i] = func_800098AC(mobj, i + 37);
                        }
                        extraAobjArray[i]->startVal = extraAobjArray[i]->goalVal;
                        extraAobjArray[i]->goalVal = mobj->animList->f;
                        mobj->animList++;

                        extraAobjArray[i]->kind = 2;
                        if (duration != 0.0f) {
                            extraAobjArray[i]->Rduration = 1.0f / duration;
                        }
                        extraAobjArray[i]->timer = -mobj->timeRemaining - mobj->animSpeed;
                    }
                    bitMask >>= 1;
                }
                if (cmd == 0x14) {
                    mobj->timeRemaining += duration;
                }
                break;
            case 0x16:
                mobj->timeRemaining = (f32) (mobj->animList->w & 0x7FFF);

                bitMask = (mobj->animList++->w << 7) >> 22;

                if (bitMask & 0x01) {
                    mobj->unk54 = mobj->animList->w;
                    mobj->animList++;
                }
                if (bitMask & 0x02) {
                    mobj->unk74 = mobj->animList->w;
                    mobj->animList++;
                }
                if (bitMask & 0x04) {
                    mobj->unk70 = mobj->animList->w;
                    mobj->animList++;
                }
                if (bitMask & 0x08) {
                    mobj->unk7C = mobj->animList->w;
                    mobj->animList++;
                }
                if (bitMask & 0x10) {
                    mobj->unk78 = mobj->animList->w;
                    mobj->animList++;
                }
                break;
            default:
                break;
        }
    } while (mobj->timeRemaining <= 0.0f);
}
