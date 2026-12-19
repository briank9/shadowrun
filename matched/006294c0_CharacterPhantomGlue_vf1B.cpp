// STATUS: 17.9% early-return branch placed at head instead of tail (614B vs 643B)
// FLAGS: /O2 /Gy /arch:SSE2
#include <cmath>

__declspec(align(16)) struct Vec4 {
    float x, y, z, w;
};

struct StateObj {
    bool __thiscall hasActiveStateFlag();
    void __thiscall vf_61fc80(void* p2, unsigned char p3, float p4);
};

struct TargetObj {
    const Vec4* __thiscall getPtrOffset10();
    void __thiscall setVec(const Vec4* v);
};

extern "C" {
    void __cdecl Struct_CopyWithZeroTail(Vec4* dst, const void* src);
    void __cdecl Vec3_Copy(void* dst, const Vec4* src);
}

struct CharacterPhantomGlue {
    char pad_00[0x48];
    TargetObj* m_target;
    char pad_4c[0x20];
    float m_vel[3];
    char pad_78[0x10];
    float m_scale;
    StateObj* m_state;

    void __thiscall vf1B(void* param_2, unsigned char param_3, float param_4);
};

// FUNCTION: 006294c0
void __thiscall CharacterPhantomGlue::vf1B(void* param_2, unsigned char param_3, float param_4) {
    if (m_state != 0) {
        if (m_state->hasActiveStateFlag()) {
            m_state->vf_61fc80(param_2, param_3, param_4);
            return;
        }
    }

    Vec4 local_30;
    Struct_CopyWithZeroTail(&local_30, param_2);
    local_30.x = (float)((double)local_30.x * 0.9);
    local_30.y = (float)((double)local_30.y * 0.9);
    local_30.z = (float)((double)local_30.z * 0.9);
    local_30.w = (float)((double)local_30.w * 0.9);

    const Vec4* base = m_target->getPtrOffset10();
    Vec4 local_20;
    local_20.x = (float)((double)m_scale * (double)local_30.x + (double)base->x);
    local_20.y = (float)((double)m_scale * (double)local_30.y + (double)base->y);
    local_20.z = (float)((double)m_scale * (double)local_30.z + (double)base->z);
    local_20.w = (float)((double)m_scale * (double)local_30.w + (double)base->w);

    if (param_3 != 0) {
        float lenSq = (float)((double)local_20.y * (double)local_20.y +
                              (double)local_20.x * (double)local_20.x +
                              (double)local_20.z * (double)local_20.z);
        float absLenSq = (float)fabs((double)lenSq);
        if ((double)absLenSq > (double)0.0001f) {
            float len = (float)sqrt((double)lenSq);
            if ((double)len > (double)param_4) {
                float s = (float)((double)param_4 / (double)len);
                local_20.x = (float)((double)s * (double)local_20.x);
                local_20.y = (float)((double)s * (double)local_20.y);
                local_20.z = (float)((double)s * (double)local_20.z);
                local_20.w = (float)((double)s * (double)local_20.w);
            }
        }
    }

    m_target->setVec(&local_20);
    Vec3_Copy(m_vel, &local_20);
}
