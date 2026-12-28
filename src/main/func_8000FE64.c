#include "common.h"

#define FLOAT_MAX 3.4028234e38f
#define ANIMATION_DISABLED (-FLOAT_MAX)
#define ANIMATION_CHANGED ((-FLOAT_MAX) / 2)
#define ANIMATION_FINISHED ((-FLOAT_MAX) / 3)

typedef union AnimCmd {
    u32 w;
    f32 f;
    void *ptr;
} AnimCmd;

typedef struct AObj {
    /* 0x00 */ struct AObj *next;
    /* 0x04 */ u8 paramID;
    /* 0x05 */ u8 kind;
    /* 0x06 */ u8 pad06[2];
    /* 0x08 */ f32 Rduration;
    /* 0x0C */ f32 timer;
    /* 0x10 */ f32 startVal;
    /* 0x14 */ f32 goalVal;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 goalSpeed;
    /* 0x20 */ void *unk20;
} AObj;

typedef struct GObj {
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ f32 animTimer;
} GObj;

typedef struct Camera {
    /* 0x00 */ u8 pad00[4];
    /* 0x04 */ GObj *gobj;
    /* 0x08 */ u8 pad08[0x20];
    /* 0x28 */ f32 near;
    /* 0x2C */ f32 far;
    /* 0x30 */ u8 pad30[0x3C];
    /* 0x6C */ AObj *aobj;
    /* 0x70 */ AnimCmd *animList;
    /* 0x74 */ f32 timeRemaining;
    /* 0x78 */ f32 animSpeed;
    /* 0x7C */ f32 timeElapsed;
} Camera;

AObj *func_80009978(Camera *cam, u8 index);

void func_8000FE64(Camera *cam) {
    AObj *aobjArray[10];
    AObj *aobj;
    s32 i;
    u32 cmd;
    u32 bitMask;
    f32 duration;

    if (cam->timeRemaining != ANIMATION_DISABLED) {
        if (cam->timeRemaining == ANIMATION_CHANGED) {
            cam->timeRemaining = -cam->timeElapsed;
        } else {
            cam->timeRemaining -= cam->animSpeed;
            cam->timeElapsed += cam->animSpeed;
            cam->gobj->animTimer = cam->timeElapsed;

            if (cam->timeRemaining > 0.0f) {
                return;
            }
        }

        for (i = 0; i < 10; i++) {
            aobjArray[i] = NULL;
        }

        aobj = cam->aobj;
        while (aobj != NULL) {
            if (aobj->paramID >= 25 && aobj->paramID <= 34) {
                aobjArray[aobj->paramID - 25] = aobj;
            }
            aobj = aobj->next;
        }

        do {
            if (cam->animList == NULL) {
                aobj = cam->aobj;
                while (aobj != NULL) {
                    if (aobj->kind != 0) {
                        aobj->timer += cam->animSpeed + cam->timeRemaining;
                    }
                    aobj = aobj->next;
                }
                cam->timeElapsed = cam->timeRemaining;
                cam->timeRemaining = ANIMATION_FINISHED;
                return;
            }

            cmd = cam->animList->w >> 25;
            switch (cmd) {
                case 8:
                case 9:
                    duration = (f32) (cam->animList->w & 0x7FFF);
                    bitMask = (cam->animList++->w << 7) >> 22;

                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->startVal = aobjArray[i]->goalVal;
                            aobjArray[i]->goalVal = cam->animList->f;
                            cam->animList++;
                            aobjArray[i]->speed = aobjArray[i]->goalSpeed;
                            aobjArray[i]->goalSpeed = 0.0f;
                            aobjArray[i]->kind = 3;

                            if (duration != 0.0f) {
                                aobjArray[i]->Rduration = 1.0f / duration;
                            }
                            aobjArray[i]->timer = -cam->timeRemaining - cam->animSpeed;
                        }
                        bitMask >>= 1;
                    }
                    if (cmd == 8) {
                        cam->timeRemaining += duration;
                    }
                    break;
                case 3:
                case 4:
                    duration = (f32) (cam->animList->w & 0x7FFF);
                    bitMask = (cam->animList++->w << 7) >> 22;

                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->startVal = aobjArray[i]->goalVal;
                            aobjArray[i]->goalVal = cam->animList->f;
                            cam->animList++;
                            aobjArray[i]->kind = 2;

                            if (duration != 0.0f) {
                                aobjArray[i]->speed = (aobjArray[i]->goalVal - aobjArray[i]->startVal) / duration;
                            }
                            aobjArray[i]->timer = -cam->timeRemaining - cam->animSpeed;
                            aobjArray[i]->goalSpeed = 0.0f;
                        }
                        bitMask >>= 1;
                    }
                    if (cmd == 3) {
                        cam->timeRemaining += duration;
                    }
                    break;
                case 5:
                case 6:
                    duration = (f32) (cam->animList->w & 0x7FFF);
                    bitMask = (cam->animList++->w << 7) >> 22;

                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->startVal = aobjArray[i]->goalVal;
                            aobjArray[i]->goalVal = cam->animList->f;
                            cam->animList++;
                            aobjArray[i]->speed = aobjArray[i]->goalSpeed;
                            aobjArray[i]->goalSpeed = cam->animList->f;
                            cam->animList++;
                            aobjArray[i]->kind = 3;
                            if (duration != 0.0f) {
                                aobjArray[i]->Rduration = 1.0f / duration;
                            }
                            aobjArray[i]->timer = -cam->timeRemaining - cam->animSpeed;
                        }
                        bitMask >>= 1;
                    }
                    if (cmd == 5) {
                        cam->timeRemaining += duration;
                    }
                    break;
                case 7:
                    bitMask = (cam->animList++->w << 7) >> 22;
                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->goalSpeed = cam->animList->f;
                            cam->animList++;
                        }
                        bitMask >>= 1;
                    }
                    break;
                case 2:
                    cam->timeRemaining += (f32) (cam->animList++->w & 0x7FFF);
                    break;
                case 10:
                case 11:
                    duration = (f32) (cam->animList->w & 0x7FFF);
                    bitMask = (cam->animList++->w << 7) >> 22;

                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->startVal = aobjArray[i]->goalVal;
                            aobjArray[i]->goalVal = cam->animList->f;
                            cam->animList++;
                            aobjArray[i]->kind = 1;
                            aobjArray[i]->Rduration = duration;
                            aobjArray[i]->timer = -cam->timeRemaining - cam->animSpeed;
                            aobjArray[i]->goalSpeed = 0.0f;
                        }
                        bitMask >>= 1;
                    }
                    if (cmd == 10) {
                        cam->timeRemaining += duration;
                    }
                    break;
                case 14:
                    cam->animList++;
                    cam->animList = cam->animList->ptr;
                    cam->timeElapsed = -cam->timeRemaining;
                    cam->gobj->animTimer = -cam->timeRemaining;
                    break;
                case 1:
                    cam->animList++;
                    cam->animList = cam->animList->ptr;
                    break;
                case 12:
                    duration = (f32) (cam->animList->w & 0x7FFF);
                    bitMask = (cam->animList++->w << 7) >> 22;

                    for (i = 0; i < 10; i++) {
                        if (bitMask == 0) {
                            break;
                        }
                        if (bitMask & 1) {
                            if (aobjArray[i] == NULL) {
                                aobjArray[i] = func_80009978(cam, i + 25);
                            }
                            aobjArray[i]->timer += duration;
                        }
                        bitMask >>= 1;
                    }
                    break;
                case 13:
                    bitMask = (cam->animList++->w << 7) >> 22;

                    if (bitMask & 0x08) {
                        if (aobjArray[3] == NULL) {
                            aobjArray[3] = func_80009978(cam, 28);
                        }
                        aobjArray[3]->unk20 = cam->animList->ptr;
                        cam->animList++;
                    }
                    if (bitMask & 0x80) {
                        if (aobjArray[7] == NULL) {
                            aobjArray[7] = func_80009978(cam, 32);
                        }
                        aobjArray[7]->unk20 = cam->animList->ptr;
                        cam->animList++;
                    }
                    break;
                case 0:
                    aobj = cam->aobj;
                    while (aobj != NULL) {
                        if (aobj->kind != 0) {
                            aobj->timer += cam->animSpeed + cam->timeRemaining;
                        }
                        aobj = aobj->next;
                    }
                    cam->timeElapsed = cam->timeRemaining;
                    cam->timeRemaining = ANIMATION_FINISHED;
                    return;
                case 23:
                    cam->timeRemaining += (f32) (cam->animList++->w & 0x7FFF);
                    cam->near = cam->animList++->f;
                    cam->far = cam->animList++->f;
                    break;
                default:
                    break;
            }
        } while (cam->timeRemaining <= 0.0f);
    }
}
