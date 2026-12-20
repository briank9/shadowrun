// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
#pragma intrinsic(fabs)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct MotionEntry {
    char type;             // +0x00
    char pad_01[0x03];
    float deactivateCount; // +0x04
    int classIdx;          // +0x08
    int pad_0c;
    hkVec4 linVel;         // +0x10
    hkVec4 angVel;         // +0x20
    hkVec4 pad_30;
    hkVec4 linVelOld;      // +0x40
    hkVec4 angVelOld;      // +0x50
    hkVec4 pad_60;
    hkVec4 pad_70;
};

struct DeactParams {
    float linScale;        // +0x00
    float angScale;        // +0x04
    float damping;         // +0x08
    float highThresh;      // +0x0c
    unsigned short frames; // +0x10
    unsigned short pad_12;
    float pad_14[3];
};

struct StepInfo {
    float lowThresh;       // +0x00
    float pad_04[0x0b];
    float invDelta;        // +0x30 (param_1[0xc])
    float pad_34[0x0c];
    DeactParams params[1]; // +0x64 (param_1 + 0x19)
};

extern hkVec4 DAT_01164200;

// FUNCTION: 00c0af80
void __cdecl Physics_IntegrateStateList(
    StepInfo* step,
    const hkVec4* gravity,
    char useDamping,
    const hkVec4* dampVec,
    MotionEntry* cur,
    MotionEntry* end)
{
    if (end == 0) {
        end = (MotionEntry*)0xffffffff;
    }

    while (cur < end) {
        char t = cur->type;
        if (t == 0) {
            do {
                DeactParams* dp = &step->params[cur->classIdx];
                float ls = dp->linScale;
                float as = dp->angScale;

                float ax = (float)fabs((double)cur->linVel.x);
                float ay = (float)fabs((double)cur->linVel.y);
                float az = (float)fabs((double)cur->linVel.z);
                float bx = (float)fabs((double)cur->angVel.x);
                float by = (float)fabs((double)cur->angVel.y);
                float bz = (float)fabs((double)cur->angVel.z);

                float mx = ax * ls + bx * as;
                float my = ay * ls + by * as;
                float mz = az * ls + bz * as;

                bool ok = (ax < 1e6f) && (ay < 1e6f) && (az < 1e6f) &&
                          (bx < 1e6f) && (by < 1e6f) && (bz < 1e6f) &&
                          (cur->linVel.x == cur->linVel.x) && (cur->linVel.y == cur->linVel.y) && (cur->linVel.z == cur->linVel.z) &&
                          (cur->angVel.x == cur->angVel.x) && (cur->angVel.y == cur->angVel.y) && (cur->angVel.z == cur->angVel.z);
                if (!ok) {
                    cur->linVel = DAT_01164200;
                    cur->angVel = DAT_01164200;
                }

                float low = step->lowThresh;
                if (mx <= low && my <= low && mz <= low) {
                    float high = dp->highThresh;
                    if (mx <= high && my <= high && mz <= high) {
                        if (cur->deactivateCount != 0.0f) {
                            cur->deactivateCount = (float)((int)cur->deactivateCount - 1);
                        }
                        cur->linVel.x = 0.0f; cur->linVel.y = 0.0f; cur->linVel.z = 0.0f; cur->linVel.w = 0.0f;
                        cur->angVel.x = 0.0f; cur->angVel.y = 0.0f; cur->angVel.z = 0.0f; cur->angVel.w = 0.0f;
                    } else {
                        float d = dp->damping;
                        cur->angVel.x *= d; cur->angVel.y *= d; cur->angVel.z *= d; cur->angVel.w *= d;
                        cur->linVel.x *= d; cur->linVel.y *= d; cur->linVel.z *= d; cur->linVel.w *= d;
                        cur->deactivateCount = (float)dp->frames;
                    }
                } else {
                    cur->deactivateCount = (float)dp->frames;
                }

                hkVec4 dl, da;
                dl.x = cur->linVel.x - cur->linVelOld.x;
                dl.y = cur->linVel.y - cur->linVelOld.y;
                dl.z = cur->linVel.z - cur->linVelOld.z;
                dl.w = cur->linVel.w - cur->linVelOld.w;
                da.x = cur->angVel.x - cur->angVelOld.x;
                da.y = cur->angVel.y - cur->angVelOld.y;
                da.z = cur->angVel.z - cur->angVelOld.z;
                da.w = cur->angVel.w - cur->angVelOld.w;

                float s = step->invDelta;
                cur->linVelOld.x += dl.x * s;
                cur->linVelOld.y += dl.y * s;
                cur->linVelOld.z += dl.z * s;
                cur->linVelOld.w += dl.w * s;
                cur->angVelOld.x += da.x * s;
                cur->angVelOld.y += da.y * s;
                cur->angVelOld.z += da.z * s;
                cur->angVelOld.w += da.w * s;

                if (useDamping == 0) {
                    da.x += cur->angVelOld.x;
                    da.y += cur->angVelOld.y;
                    da.z += cur->angVelOld.z;
                    da.w += cur->angVelOld.w;
                    dl.x = gravity->x + cur->linVelOld.x + dl.x;
                    dl.y = gravity->y + cur->linVelOld.y + dl.y;
                    dl.z = gravity->z + cur->linVelOld.z + dl.z;
                    dl.w = gravity->w + cur->linVelOld.w + dl.w;
                } else {
                    cur->linVelOld.x *= dampVec->x;
                    cur->linVelOld.y *= dampVec->y;
                    cur->linVelOld.z *= dampVec->z;
                    cur->linVelOld.w *= dampVec->w;
                    cur->angVelOld.x *= dampVec->x;
                    cur->angVelOld.y *= dampVec->y;
                    cur->angVelOld.z *= dampVec->z;
                    cur->angVelOld.w *= dampVec->w;
                }

                cur->linVel.x = dl.x; cur->linVel.y = dl.y; cur->linVel.z = dl.z; cur->linVel.w = dl.w;
                cur->angVel.x = da.x; cur->angVel.y = da.y; cur->angVel.z = da.z; cur->angVel.w = da.w;
                ++cur;
                if (cur >= end) return;
            } while (cur->type == 0);
        } else if (t == 1) {
            hkVec4 dl, da;
                dl.x = cur->linVel.x - cur->linVelOld.x;
            dl.y = cur->linVel.y - cur->linVelOld.y;
            dl.z = cur->linVel.z - cur->linVelOld.z;
            dl.w = cur->linVel.w - cur->linVelOld.w;
            da.x = cur->angVel.x - cur->angVelOld.x;
            da.y = cur->angVel.y - cur->angVelOld.y;
            da.z = cur->angVel.z - cur->angVelOld.z;
            da.w = cur->angVel.w - cur->angVelOld.w;

            float s = step->invDelta;
            cur->linVelOld.x += dl.x * s;
            cur->linVelOld.y += dl.y * s;
            cur->linVelOld.z += dl.z * s;
            cur->linVelOld.w += dl.w * s;
            cur->angVelOld.x += da.x * s;
            cur->angVelOld.y += da.y * s;
            cur->angVelOld.z += da.z * s;
            cur->angVelOld.w += da.w * s;

            if (useDamping == 0) {
                da.x += cur->angVelOld.x;
                da.y += cur->angVelOld.y;
                da.z += cur->angVelOld.z;
                da.w += cur->angVelOld.w;
                dl.x += cur->linVelOld.x;
                dl.y += cur->linVelOld.y;
                dl.z += cur->linVelOld.z;
                dl.w += cur->linVelOld.w;
            } else {
                cur->linVelOld.x *= dampVec->x;
                cur->linVelOld.y *= dampVec->y;
                cur->linVelOld.z *= dampVec->z;
                cur->linVelOld.w *= dampVec->w;
                cur->angVelOld.x *= dampVec->x;
                cur->angVelOld.y *= dampVec->y;
                cur->angVelOld.z *= dampVec->z;
                cur->angVelOld.w *= dampVec->w;
            }

            cur->linVel.x = dl.x; cur->linVel.y = dl.y; cur->linVel.z = dl.z; cur->linVel.w = dl.w;
            cur->angVel.x = da.x; cur->angVel.y = da.y; cur->angVel.z = da.z; cur->angVel.w = da.w;
            ++cur;
        } else if (t == 2) {
            return;
        }
    }
}
