// STATUS: PARTIAL (5.2%)
// FUNCTION: 0x00abf400
// FLAGS: /O2 /Gy

extern "C" double __cdecl sqrt(double x);

struct hkVector4 {
    float x, y, z, w;
};

struct hkEntityState {
    char pad00[0x10];
    hkVector4 m_linVel; // +0x10
};

struct hkConstraintAtom {
    char pad00[0x12];
    unsigned char m_flags; // +0x12
};

struct hkConstraintInstance {
    char pad00[0x28];
    hkConstraintAtom* m_atom; // +0x28
};

struct hkBreakEvent {
    hkConstraintInstance* m_constraint;
    float m_impulse;
    unsigned char m_remove;
};

struct hkBreakListener {
    virtual void onBreak(hkBreakEvent* ev);
};

struct hkConstraintInfo {
    char pad00[0x30];
    hkEntityState* m_stateA; // +0x30
    hkEntityState* m_stateB; // +0x34
    char pad38[0x10];
    hkConstraintInstance* m_instance; // +0x48
    char* m_runtime;         // +0x4c
};

struct hkBreakableConstraintData {
    char pad00[0x1c];
    unsigned short m_runtimeOffset; // +0x1c
    unsigned short m_numResults;    // +0x1e
    float m_threshold;              // +0x20
    unsigned char m_removeWhenBroken; // +0x24
    unsigned char m_revertVelocity; // +0x25
    char pad26[2];
    hkBreakListener* m_listener;    // +0x28

    void checkBreak(hkConstraintInfo* info);
};

void hkBreakableConstraintData::checkBreak(hkConstraintInfo* info) {
    char* rt = info->m_runtime;
    unsigned int num = m_numResults;
    char* flag = rt + m_runtimeOffset;
    if (*flag == 0) {
        int i = 0;
        float sum = 0.0f;
        float* p = (float*)rt;
        for (; i + 3 < (int)num; i += 4) {
            float a = p[i * 2];
            float b = p[i * 2 + 2];
            float c = p[i * 2 + 4];
            float d = p[i * 2 + 6];
            sum = d * d + c * c + b * b + a * a + sum;
        }
        for (; i < (int)num; ++i) {
            float v = p[i * 2];
            sum = v * v + sum;
        }
        if (sum > m_threshold * m_threshold) {
            *flag = 1;
            info->m_instance->m_atom->m_flags &= 0xfb;
            if (m_listener) {
                hkBreakEvent ev;
                ev.m_constraint = info->m_instance;
                ev.m_impulse = (float)sqrt(sum);
                ev.m_remove = m_removeWhenBroken;
                m_listener->onBreak(&ev);
            }
            if (m_revertVelocity) {
                float mag = (float)sqrt(sum);
                float t = (1.0f / mag) * m_threshold;
                float s = 1.0f - t;
                hkVector4* saved = (hkVector4*)(flag + 4);
                info->m_stateA->m_linVel.x = saved[0].x * s + info->m_stateA->m_linVel.x * t;
                info->m_stateA->m_linVel.y = info->m_stateA->m_linVel.y * t + saved[0].y * s;
                info->m_stateA->m_linVel.z = info->m_stateA->m_linVel.z * t + saved[0].z * s;
                info->m_stateA->m_linVel.w = info->m_stateA->m_linVel.w * t + s * 0.0f;
            }
        }
    }
}
