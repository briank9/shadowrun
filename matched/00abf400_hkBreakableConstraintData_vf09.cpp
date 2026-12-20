// STATUS: PARTIAL (8.7%)
// FUNCTION: 0x00abf400
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" double __cdecl sqrt(double x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkEntityState {
    char pad00[0x10];
    hkVector4 m_linVel; // +0x10
    hkVector4 m_angVel; // +0x20
};

struct hkConstraintAtom {
    char pad00[0x12];
    unsigned char m_flags; // +0x12
};

struct hkConstraintInstance {
    char pad00[0x28];
    hkConstraintAtom* m_atom; // +0x28
};

struct hkBreakableConstraintData;

struct hkBreakEvent {
    hkConstraintInstance* m_constraint; // +0x00
    hkBreakableConstraintData* m_data;  // +0x04
    float m_impulse;                    // +0x08
    unsigned char m_remove;             // +0x0c
};

struct hkBreakListener {
    virtual void onBreak(hkBreakEvent* ev);
};

struct hkConstraintInfo {
    char pad00[0x30];
    hkEntityState* m_stateA;            // +0x30
    hkEntityState* m_stateB;            // +0x34
    char pad38[0x10];
    hkConstraintInstance* m_instance;   // +0x48
    char* m_runtime;                    // +0x4c
};

struct hkBreakableConstraintData {
    char pad00[0x1c];
    unsigned short m_runtimeOffset;     // +0x1c
    unsigned short m_numResults;        // +0x1e
    float m_threshold;                  // +0x20
    unsigned char m_removeWhenBroken;   // +0x24
    unsigned char m_revertVelocity;     // +0x25
    char pad26[2];
    hkBreakListener* m_listener;        // +0x28

    void checkBreak(hkConstraintInfo* info);
};

static __forceinline void lerpVel(hkVector4& dst, const float* saved, float t, float s) {
    dst.x = dst.x * t + saved[0] * s;
    dst.y = dst.y * t + saved[1] * s;
    dst.z = dst.z * t + saved[2] * s;
    dst.w = dst.w * t + 0.0f * s;
}

void hkBreakableConstraintData::checkBreak(hkConstraintInfo* info) {
    char* rt = info->m_runtime;
    int num = m_numResults;
    char* flag = rt + m_runtimeOffset;
    if (*flag == 0) {
        int i = 0;
        float sum = 0.0f;
        float* p = (float*)rt;
        if (num >= 4) {
            int cnt = ((num - 4) >> 2) + 1;
            float* cur = p + 4;
            i = cnt * 4;
            do {
                float a = cur[-4];
                sum = a * a + sum;
                float b = cur[-2];
                sum = b * b + sum;
                float c = cur[0];
                sum = c * c + sum;
                float d = cur[2];
                sum = d * d + sum;
                cur += 8;
            } while (--cnt != 0);
        }
        for (; i < num; ++i) {
            float v = p[i * 2];
            sum = v * v + sum;
        }
        if (sum >= m_threshold * m_threshold) {
            *flag = 1;
            info->m_instance->m_atom->m_flags &= 0xfb;
            if (m_listener) {
                hkBreakEvent ev;
                ev.m_constraint = info->m_instance;
                ev.m_data = this;
                ev.m_impulse = (float)sqrt(sum);
                ev.m_remove = m_removeWhenBroken;
                m_listener->onBreak(&ev);
            }
            if (m_revertVelocity) {
                float mag = (float)sqrt(sum);
                float t = (1.0f / mag) * m_threshold;
                float s = 1.0f - t;
                float* saved = (float*)(flag + 4);
                float v0[3], v1[3], v2[3], v3[3];
                v0[0] = saved[0]; v0[1] = saved[1]; v0[2] = saved[2];
                v1[0] = saved[3]; v1[1] = saved[4]; v1[2] = saved[5];
                v2[0] = saved[6]; v2[1] = saved[7]; v2[2] = saved[8];
                v3[0] = saved[9]; v3[1] = saved[10]; v3[2] = saved[11];
                hkEntityState* stateA = info->m_stateA;
                hkEntityState* stateB = info->m_stateB;
                lerpVel(stateA->m_linVel, v0, t, s);
                lerpVel(stateB->m_linVel, v1, t, s);
                lerpVel(stateA->m_angVel, v2, t, s);
                lerpVel(stateB->m_angVel, v3, t, s);
            }
            return;
        }
    }
    for (int i = 0; i < num; ++i) {
        ((float*)rt)[i * 2] = 0.0f;
    }
}
