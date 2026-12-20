// STATUS: PARTIAL (10.7%)
// FUNCTION: 0x00bd8470
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /fp:strict

#include <math.h>
#include <windows.h>

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    char pad00[4];
    unsigned int* m_start; // +4
    char pad08[4];
    unsigned int* m_capacityEnd; // +0xc
};

extern DWORD g_hkMonitorStreamTlsIndex;
extern const char g_strEndTag[];

struct hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    float m_rot[12];
    hkVec4 m_trans;
};

struct hkPose {
    char pad00[0x10];
    char* m_modelSpace;  // +0x10 (stride 0x30)
    char pad14[8];
    unsigned char* m_flags; // +0x1c
};

struct TwoJointIkSetup {
    short m_firstJointIdx;   // +0x00
    short m_secondJointIdx;  // +0x02
    short m_endBoneIdx;      // +0x04
    short pad06;             // +0x06
    short pad08;             // +0x08
    char pad0a[6];
    float m_hingeAxisLS[4];  // +0x10 (param_2 + 8)
    float m_cosineMinHinge;  // +0x20 (param_2 + 0x10)
    float m_cosineMaxHinge;  // +0x24 (param_2 + 0x12)
    float m_firstJointGain;  // +0x28 (param_2 + 0x14)
    float m_secondJointGain; // +0x2c (param_2 + 0x16)
    float m_endTargetMS[4];  // +0x30 (param_2 + 0x18)
};

extern float* Skel_UpdateFlaggedBones(int idx);
extern float* FUN_00a449c0(int idx, int mode);
extern void Quat_FromAxisAngle(void* out, const float* axis, float angle);
extern void Quat_Multiply(void* out, const void* a, const void* b);
extern void Quat_Normalize(void* q);
extern void Quat_Slerp(void* out, float gain, const float* a, const float* b);

static inline float* getBonePos(hkPose* pose, int idx) {
    if ((pose->m_flags[idx] & 2) == 0) {
        return (float*)(pose->m_modelSpace + idx * 0x30);
    }
    return Skel_UpdateFlaggedBones(idx);
}

static inline float vecLengthSq3(const float* v) {
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}

static inline float vecInvLen3(float lenSq) {
    if (lenSq == 0.0f) {
        return 0.0f;
    }
    return 1.0f / sqrtf(lenSq);
}

static inline void emitTimerBegin(const char* name, const char* firstSub) {
    MonitorStream* stream = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTlsIndex);
    unsigned int* p = stream->m_start;
    if (p < stream->m_capacityEnd) {
        p[0] = (unsigned int)name;
        p[3] = (unsigned int)firstSub;
        p[1] = (unsigned int)__rdtsc();
        stream->m_start = p + 4;
    }
}

static inline void emitTimerSwitch(const char* name) {
    MonitorStream* stream = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTlsIndex);
    unsigned int* p = stream->m_start;
    if (p < stream->m_capacityEnd) {
        p[0] = (unsigned int)name;
        p[1] = (unsigned int)__rdtsc();
        stream->m_start = p + 3;
    }
}

static inline float clampAcos(float c) {
    if (fabsf(c) < 1.0f) {
        return acosf(c);
    }
    return (c <= 0.0f) ? 3.1415927f : 0.0f;
}

void Physics_JointSolverProfileStep(unsigned char* outOk, TwoJointIkSetup* setup, hkPose* pose) {
    emitTimerBegin("LtTWOJOINTSOLVER", "StINIT");
    emitTimerSwitch("StFIXLENGTH");

    float* p0 = getBonePos(pose, setup->m_firstJointIdx);
    float* p1 = getBonePos(pose, setup->m_secondJointIdx);
    float* p2 = getBonePos(pose, setup->m_endBoneIdx);

    float bone1[3] = { p1[0] - p0[0], p1[1] - p0[1], p1[2] - p0[2] };
    float bone2[3] = { p2[0] - p1[0], p2[1] - p1[1], p2[2] - p1[2] };
    float toTarget[3] = {
        setup->m_endTargetMS[0] - p0[0],
        setup->m_endTargetMS[1] - p0[1],
        setup->m_endTargetMS[2] - p0[2]
    };

    float len1Sq = vecLengthSq3(bone1);
    float len2Sq = vecLengthSq3(bone2);
    float lenTSq = vecLengthSq3(toTarget);

    float cosTarget = (lenTSq - len1Sq - len2Sq) / (sqrtf(len1Sq) * sqrtf(len2Sq) * -2.0f);
    if (cosTarget > setup->m_cosineMaxHinge) {
        cosTarget = setup->m_cosineMaxHinge;
    }
    if (cosTarget < setup->m_cosineMinHinge) {
        cosTarget = setup->m_cosineMinHinge;
    }

    float targetAngle = clampAcos(cosTarget);

    float inv1 = vecInvLen3(len1Sq);
    bone1[0] = -(inv1 * bone1[0]);
    bone1[1] = -(bone1[1] * inv1);
    bone1[2] = -(inv1 * bone1[2]);

    float inv2 = vecInvLen3(len2Sq);
    bone2[0] = inv2 * bone2[0];
    bone2[1] = bone2[1] * inv2;
    bone2[2] = inv2 * bone2[2];

    float curCos = bone2[2] * bone1[2] + bone2[1] * bone1[1] + bone1[0] * bone2[0];
    float curAngle = clampAcos(curCos);

    float* q1Ptr = FUN_00a449c0(setup->m_secondJointIdx, 1);
    float q1[4] = { q1Ptr[4], q1Ptr[5], q1Ptr[6], q1Ptr[7] };

    float qw2 = q1[3] * q1[3] - 0.5f;
    float dot = q1[0] * setup->m_hingeAxisLS[0] + q1[1] * setup->m_hingeAxisLS[1] + q1[2] * setup->m_hingeAxisLS[2];
    float crossX = setup->m_hingeAxisLS[2] * q1[1] - q1[2] * setup->m_hingeAxisLS[1];
    float crossY = setup->m_hingeAxisLS[0] * q1[2] - setup->m_hingeAxisLS[2] * q1[0];
    float crossZ = q1[0] * setup->m_hingeAxisLS[1] - setup->m_hingeAxisLS[0] * q1[1];

    float rotAxis[4];
    rotAxis[0] = (q1[3] * crossX + dot * q1[0] + qw2 * setup->m_hingeAxisLS[0]) * 2.0f;
    rotAxis[1] = (crossY * q1[3] + q1[1] * dot + qw2 * setup->m_hingeAxisLS[1]) * 2.0f;
    rotAxis[2] = (crossZ * q1[3] + q1[2] * dot + setup->m_hingeAxisLS[2] * qw2) * 2.0f;
    rotAxis[3] = (dot * q1[3] + setup->m_hingeAxisLS[3] * qw2) * 2.0f;

    float deltaQ[4];
    float finalQ1[4];
    Quat_FromAxisAngle(deltaQ, rotAxis, (targetAngle - curAngle) * setup->m_secondJointGain);
    Quat_Multiply(finalQ1, deltaQ, q1);
    Quat_Normalize(finalQ1);

    emitTimerSwitch("StFIXDIRECTION");

    float* p0b = getBonePos(pose, setup->m_firstJointIdx);
    float* p2b = getBonePos(pose, setup->m_endBoneIdx);

    float curDir[4] = { p2b[0] - p0b[0], p2b[1] - p0b[1], p2b[2] - p0b[2], p2b[3] - p0b[3] };
    float invCur = vecInvLen3(vecLengthSq3(curDir));
    curDir[0] *= invCur; curDir[1] *= invCur; curDir[2] *= invCur; curDir[3] *= invCur;

    float tgtDir[4] = {
        setup->m_endTargetMS[0] - p0b[0],
        setup->m_endTargetMS[1] - p0b[1],
        setup->m_endTargetMS[2] - p0b[2],
        setup->m_endTargetMS[3] - p0b[3]
    };
    float invTgt = vecInvLen3(vecLengthSq3(tgtDir));
    tgtDir[0] *= invTgt; tgtDir[1] *= invTgt; tgtDir[2] *= invTgt; tgtDir[3] *= invTgt;

    float dirDelta[4];
    Quat_Slerp(dirDelta, setup->m_firstJointGain, curDir, tgtDir);

    float* q0Ptr = FUN_00a449c0(setup->m_firstJointIdx, 1);
    float q0[4] = { q0Ptr[4], q0Ptr[5], q0Ptr[6], q0Ptr[7] };
    float finalQ0[4];
    Quat_Multiply(finalQ0, dirDelta, q0);
    Quat_Normalize(finalQ0);

    emitTimerSwitch(g_strEndTag);
    *outOk = 1;
}
